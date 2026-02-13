<!DOCTYPE html>
<html lang="en">
<head>
<meta charset="UTF-8">
<meta name="viewport" content="width=device-width, initial-scale=1.0">
<title>Be My Valentine 💖</title>

<style>
    body {
        margin: 0;
        padding: 0;
        height: 100vh;
        overflow: hidden;
        font-family: 'Comic Sans MS', cursive, sans-serif;
        background: radial-gradient(circle at top, #ffb3c6, #ff4d6d);
        display: flex;
        justify-content: center;
        align-items: center;
        flex-direction: column;
        text-align: center;
    }

    h1 {
        font-size: clamp(1.8rem, 5vw, 2.8rem);
        color: white;
        text-shadow: 0 0 20px #ff85a2;
        animation: bounce 2s infinite;
        padding: 0 20px;
        z-index: 2;
    }

    @keyframes bounce {
        0%, 100% { transform: translateY(0); }
        50% { transform: translateY(-10px); }
    }

    .buttons {
        margin-top: 30px;
        position: relative;
        width: 100%;
        height: 150px;
    }

    button {
        padding: 14px 28px;
        font-size: clamp(1rem, 3vw, 1.2rem);
        border: none;
        border-radius: 40px;
        cursor: pointer;
        transition: 0.3s ease;
        box-shadow: 0 0 15px rgba(255,255,255,0.6);
        z-index: 2;
    }

    #yesBtn {
        background: linear-gradient(45deg, #ff8fab, #ff4d6d);
        color: white;
    }

    #noBtn {
        background: white;
        color: #ff4d6d;
        position: absolute;
    }

    /* Popup */
    .popup {
        position: fixed;
        top: 40%;
        left: 50%;
        transform: translate(-50%, -50%);
        background: white;
        color: #ff4d6d;
        padding: 20px 30px;
        border-radius: 20px;
        font-size: 1.2rem;
        box-shadow: 0 0 20px pink;
        animation: pop 0.3s ease;
        z-index: 999;
    }

    @keyframes pop {
        from { transform: translate(-50%, -50%) scale(0.7); opacity: 0; }
        to { transform: translate(-50%, -50%) scale(1); opacity: 1; }
    }

    /* Ring Animation */
    .ring {
        position: fixed;
        font-size: clamp(60px, 15vw, 120px);
        animation: ringPop 1s ease forwards;
        z-index: 1000;
    }

    @keyframes ringPop {
        0% { transform: scale(0) rotate(0deg); opacity: 0; }
        50% { transform: scale(1.2) rotate(20deg); opacity: 1; }
        100% { transform: scale(1) rotate(0deg); }
    }

    /* Firework Hearts */
    .firework {
        position: fixed;
        font-size: 20px;
        animation: explode 1s ease-out forwards;
        pointer-events: none;
    }

    @keyframes explode {
        0% { transform: translate(0,0); opacity: 1; }
        100% { transform: translate(var(--x), var(--y)); opacity: 0; }
    }

</style>
</head>
<body>

<h1>Sharice Nicole Cunanan,<br>will you be my valentine? 💕</h1>

<div class="buttons">
    <button id="yesBtn">Yes 💖</button>
    <button id="noBtn">No 😢</button>
</div>

<script>
    const noBtn = document.getElementById("noBtn");
    const yesBtn = document.getElementById("yesBtn");

    function moveNoButton() {
        const x = Math.random() * (window.innerWidth - 120);
        const y = Math.random() * (window.innerHeight - 100);
        noBtn.style.left = x + "px";
        noBtn.style.top = y + "px";
    }

    function showPopup() {
        const popup = document.createElement("div");
        popup.className = "popup";
        popup.innerText = "no is not the option :(";
        document.body.appendChild(popup);
        setTimeout(() => popup.remove(), 1500);
    }

    noBtn.addEventListener("mouseover", () => {
        showPopup();
        moveNoButton();
    });

    noBtn.addEventListener("touchstart", (e) => {
        e.preventDefault();
        showPopup();
        moveNoButton();
    });

    yesBtn.addEventListener("click", () => {
        document.body.innerHTML = `
            <h1 style="color:white; animation:bounce 1s infinite;">
                ALWAYS YOURS SHARICE 💖🥰
            </h1>
        `;

        createRing();
        createFireworks();
    });

    function createRing() {
        const ring = document.createElement("div");
        ring.className = "ring";
        ring.innerHTML = "💍";
        ring.style.top = "40%";
        ring.style.left = "50%";
        ring.style.transform = "translate(-50%, -50%)";
        document.body.appendChild(ring);
    }

    function createFireworks() {
        for (let i = 0; i < 40; i++) {
            const heart = document.createElement("div");
            heart.className = "firework";
            heart.innerHTML = ["💖","💕","💗","💓"][Math.floor(Math.random()*4)];
            heart.style.left = "50%";
            heart.style.top = "50%";

            const angle = Math.random() * 2 * Math.PI;
            const radius = Math.random() * 200 + 50;

            heart.style.setProperty('--x', `${Math.cos(angle) * radius}px`);
            heart.style.setProperty('--y', `${Math.sin(angle) * radius}px`);

            document.body.appendChild(heart);
            setTimeout(() => heart.remove(), 1000);
        }
    }
</script>

</body>
</html>
