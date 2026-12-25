let coaches = [];

function addCoach() {
    const input = document.getElementById("coachName");
    const name = input.value.trim().toUpperCase();

    if (name === "") {
        showMessage("Please enter a coach name!");
        return;
    }

    if (coaches.includes(name)) {
        showMessage("This coach already exists!");
        return;
    }

    coaches.push(name);
    input.value = "";

    updateTrain();
    showMessage(name + " added successfully!");
}

function removeCoach() {
    const input = document.getElementById("coachName");
    const name = input.value.trim().toUpperCase();

    if (name === "") {
        showMessage("Enter the coach name you want to remove!");
        return;
    }

    const index = coaches.indexOf(name);

    if (index === -1) {
        showMessage("Coach not found!");
        return;
    }

    coaches.splice(index, 1);
    input.value = "";

    updateTrain();
    showMessage(name + " removed successfully!");
}

function searchCoach() {
    const input = document.getElementById("coachName");
    const name = input.value.trim().toUpperCase();

    if (name === "") {
        showMessage("Enter a coach name to search!");
        return;
    }

    if (coaches.includes(name)) {
        showMessage(name + " is present in the train!");
    } else {
        showMessage(name + " was not found!");
    }
}

function displayCoaches() {
    const output = document.getElementById("output");

    if (coaches.length === 0) {
        output.textContent = "No coaches have been added yet.";
        return;
    }

    output.textContent = "Coaches: " + coaches.join(" ⇄ ");
}

function updateTrain() {
    const container = document.getElementById("coaches");
    const count = document.getElementById("count");

    container.innerHTML = "";

    coaches.forEach(function(name) {
        const coach = document.createElement("div");

        coach.className = "coach";
        coach.textContent = name;

        container.appendChild(coach);
    });

    count.textContent = coaches.length;

    displayCoaches();
}

function showMessage(message) {
    document.getElementById("message").textContent = message;
}