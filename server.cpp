#include <iostream>
#include "httplib.h"
#include "json.hpp"
#include "solver.hpp"

using json = nlohmann::json;

// Serves everything in ./web; "/" opens ./web/index.html automatically.
bool setup_page_web(httplib::Server& svr) {
    if (!svr.set_mount_point("/", "./web")) {
        std::cerr << "Error: folder ./web not found (run from the project folder)\n";
        return false;
    }
    return true;
}

int main() {
    httplib::Server svr;

    if(!setup_page_web(svr)) return 1;


    svr.Post("/check", [](const httplib::Request& req, httplib::Response& res) {
        // 1. get the data out of req.body
        // 2. call your C++ function
        // 3. turn the result into JSON text
        // 4. res.set_content(that_text, "application/json");
        json j = json::parse(req.body);
        std::string f 
    });
    
    svr.Post("/solve", [](const httplib::Request& req, httplib::Response& res) {
        // 1. get the data out of req.body
        // 2. call your C++ function
        // 3. turn the result into JSON text
        // 4. res.set_content(that_text, "application/json");
    });

    std::cout << "Open http://localhost:8000\n";
    svr.listen("localhost", 8000);
}