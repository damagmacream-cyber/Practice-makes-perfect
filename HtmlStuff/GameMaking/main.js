var cookies = 0;
function cookieclick(number){
    cookies = cookies + number;                                 //cookie + num
    document.getElementById("cookies").innerHTML = cookies;     //Update cookies
};

var cursors = 0;
function buyCursor(){
    var cursorCost = Math.floor(10 * Math.pow(1.1,cursors));    //find cost of cursor
    if(cookies >= cursorCost){                                  //can afford cursor?
        cursors = cursors + 1;                                  //cursor + 1
        cookies = cookies - cursorCost;                         //cookies - cost
        document.getElementById('cursors').innerHTML = cursors; //update cursors number
        document.getElementById('cookies').innerHTML = cookies; //updates cookies number
    };
    var nextCost = Math.floor(10 * Math.pow(1.1,cursors));      //calc cost of next currsor
    document.getElementById('cursorCost').innerHTML = nextCost; //updates cursor cost for display
};



window.setInterval(function() {
    cookieclick(cursors);
},1000;
