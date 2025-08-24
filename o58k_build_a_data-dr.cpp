#include <iostream>
#include <string>
#include <vector>
#include <map>

// Data model for AR/VR Module Analyzer
class Module {
public:
    std::string moduleName;
    std::string moduleType; // AR or VR
    int moduleVersion;
    std::vector<std::string> dependencies;
    std::map<std::string, std::string> metadata;
};

class Analyzer {
private:
    std::vector<Module> modules;

public:
    void addModule(Module module) {
        modules.push_back(module);
    }

    void analyze() {
        for (const auto& module : modules) {
            std::cout << "Analyzing Module: " << module.moduleName << std::endl;
            std::cout << "Type: " << module.moduleType << std::endl;
            std::cout << "Version: " << module.moduleVersion << std::endl;
            std::cout << "Dependencies:" << std::endl;
            for (const auto& dependency : module.dependencies) {
                std::cout << "  - " << dependency << std::endl;
            }
            std::cout << "Metadata:" << std::endl;
            for (const auto& meta : module.metadata) {
                std::cout << "  - " << meta.first << ": " << meta.second << std::endl;
            }
            std::cout << std::endl;
        }
    }
};

int main() {
    Analyzer analyzer;

    Module module1;
    module1.moduleName = "AR_Module_1";
    module1.moduleType = "AR";
    module1.moduleVersion = 1;
    module1.dependencies.push_back("Dependency_A");
    module1.dependencies.push_back("Dependency_B");
    module1.metadata["Author"] = "John Doe";
    module1.metadata["Description"] = "AR Module for Scene Reconstruction";

    analyzer.addModule(module1);

    Module module2;
    module2.moduleName = "VR_Module_1";
    module2.moduleType = "VR";
    module2.moduleVersion = 2;
    module2.dependencies.push_back("Dependency_C");
    module2.dependencies.push_back("Dependency_D");
    module2.metadata["Author"] = "Jane Doe";
    module2.metadata["Description"] = "VR Module for Interactive Experience";

    analyzer.addModule(module2);

    analyzer.analyze();

    return 0;
}