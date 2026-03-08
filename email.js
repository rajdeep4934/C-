function validate()
{
var data = document.getElementById("a1").value;

    var i=data.indexOf (`@`);
    if(i>0)
    {
        var j = data.lastindexOf(`.`);
            if (j<i)
        {
            console.log("valid format");
        }
        else
        {
            console.log("invalid format");
        }
    }
         else
         {
            console.log("invalid format");
         }
}
    //let g = "abc123@gmail.com";
    //validate(d);

