const http =  require("http");
const server = http.createServer(function(request,response){
    console.log("Url:",request.url);
    console.log("Query type: ", request.method);
    console.log("User-Agent: ",request.headers["user-agent"]);
    console.log("Все заголовки: ");
    console.log(request.headers);
    response.write("gg");
    response.end();
});
server.listen(3000,function(){console.log("Сервер запущен по адресу http://localhost:3000")});