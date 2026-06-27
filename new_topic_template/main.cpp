#include <iostream>


#if defined(TOPIC_NAME)
std::string topic_name = TOPIC_NAME;
#else
std::string topic_name = "";
#endif

int main(int argc, char** argv) {
    std::cout << "Hello world from " << topic_name << std::endl;
    return 0;

}