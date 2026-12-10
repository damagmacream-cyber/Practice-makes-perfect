var gameData = {
    cookies:0,
    cursors:0,
    multiplier:0
}

function cookieClick(number){
    gameData.cookies += number*Math.pow(2, gameData.multiplier);                                 //cookie + num
    document.getElementById("cookies").innerHTML = gameData.cookies;     //Update cookies
};


function buyCursor(){
    var cursorCost = Math.floor(10 * Math.pow(1.1,gameData.cursors));    //find cost of cursor
    if(gameData.cookies >= cursorCost){                                  //can afford cursor?
        gameData.cursors = gameData.cursors + 1;                                  //cursor + 1
        gameData.cookies = gameData.cookies - cursorCost;                         //cookies - cost
        document.getElementById('cursors').innerHTML = gameData.cursors; //update cursors number
        document.getElementById('cookies').innerHTML = gameData.cookies; //updates cookies number
    };
    var nextCost = Math.floor(10 * Math.pow(1.1,gameData.cursors));      //calc cost of next currsor
    document.getElementById('cursorCost').innerHTML = nextCost; //updates cursor cost for display
};

function buyMultiplier(){
    var multiplierCost = Math.floor(10 * Math.pow(1.1,gameData.multiplier));
    if(gameData.cookies >= multiplierCost){                                  
        gameData.multiplier += 1;                        
        gameData.cookies = gameData.cookies - multiplierCost;                
        document.getElementById('multiplier').innerHTML = gameData.multiplier; 
        document.getElementById('cookies').innerHTML = gameData.cookies; 
    };
    var nextCost = Math.floor(10 * Math.pow(1.1,gameData.multiplier));     
    document.getElementById('multiplierCost').innerHTML = multiplierCost;
}


window.setInterval(function() {  
    cookieClick(gameData.cursors);
}, 1000);
