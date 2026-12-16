#include "MyForm.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<String^>^ args) { 
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);
    notepaddotnet::MyForm form(args);
    Application::Run(% form);
    return 0;
}
