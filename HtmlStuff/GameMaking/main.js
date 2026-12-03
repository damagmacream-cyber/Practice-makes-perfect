var gameData = {
    cookies:0,
    cursors:1
}

function cookieClick(number){
    gameData.cookies += number;                                 //cookie + num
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



window.setInterval(function() {  
    cookieclick(gameData.cursors);
}, 10);
