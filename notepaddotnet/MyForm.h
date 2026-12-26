#pragma once
#include "myform1.h"
namespace notepaddotnet {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	/// <summary>
	/// Ñâîäêà äëÿ MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	private: String^  filepath;
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: äîáàâüòå êîä êîíñòğóêòîğà
			//
		}
		MyForm(array<String^>^ args)
		{
			InitializeComponent();
			if (args != nullptr && args->Length > 0)
			{
				filepath = args[0];
			}
		}
	protected:
		/// <summary>
		/// Îñâîáîäèòü âñå èñïîëüçóåìûå ğåñóğñû.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: bool redacted;
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	protected:
	private: System::Windows::Forms::ToolStripMenuItem^ ôàéëToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ ñîçäàòüToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ îòêğûòüToolStripMenuItem;
	private: System::Windows::Forms::ToolStripSeparator^ toolStripSeparator;


	private: System::Windows::Forms::ToolStripSeparator^ toolStripSeparator1;



	private: System::Windows::Forms::ToolStripMenuItem^ âûõîäToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ ñåğâèñToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ íàñòğîéêèToolStripMenuItem;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::ContextMenuStrip^ lol;

	private: System::Windows::Forms::ToolStripMenuItem^ òóòÍè÷åãîÍåòToolStripMenuItem;
	private: System::Windows::Forms::OpenFileDialog^ openFileDialog1;
	private: System::Windows::Forms::SaveFileDialog^ saveFileDialog1;
	private: System::Windows::Forms::ToolStripMenuItem^ ñîõğàíèòüToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ øğèôòToolStripMenuItem;
	private: System::Windows::Forms::FontDialog^ fontDialog1;
	private: System::Windows::Forms::ToolStripMenuItem^ ïğàâêàToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ êîïèğîâàòüToolStripMenuItem;
	private: System::Windows::Forms::ToolStripSeparator^ toolStripSeparator2;
	private: System::Windows::Forms::ToolStripMenuItem^ âñòàâèòüToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ âûğåçàòütoolStripMenuItem1;







	private: System::Windows::Forms::StatusStrip^ statusStrip1;
	private: System::Windows::Forms::ToolStripStatusLabel^ ñèìâîëîâ;
	private: System::Windows::Forms::ToolStripStatusLabel^ êîëè÷åñòâî;
	private: System::Windows::Forms::ToolStripStatusLabel^ àáçàöåâ;
	private: System::Windows::Forms::ToolStripStatusLabel^ êîëè÷åñòâîàáçàöåâ;
	private: System::Windows::Forms::ToolStripStatusLabel^ toolStripStatusLabel5;


	private: System::Windows::Forms::ToolStripStatusLabel^ toolStripStatusLabel4;
	private: System::Windows::Forms::ToolStripStatusLabel^ toolStripStatusLabel1;
	private: System::Windows::Forms::ToolStripMenuItem^ ñîõğàíèòüêàêtoolStripMenuItem1;

	private: System::ComponentModel::IContainer^ components;

	protected:

	private:
		/// <summary>
		/// Îáÿçàòåëüíàÿ ïåğåìåííàÿ êîíñòğóêòîğà.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Òğåáóåìûé ìåòîä äëÿ ïîääåğæêè êîíñòğóêòîğà — íå èçìåíÿéòå 
		/// ñîäåğæèìîå ıòîãî ìåòîäà ñ ïîìîùüş ğåäàêòîğà êîäà.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->ôàéëToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->ñîçäàòüToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->îòêğûòüToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripSeparator = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->ñîõğàíèòüêàêtoolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->ñîõğàíèòüToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripSeparator1 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->âûõîäToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->ñåğâèñToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->íàñòğîéêèToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->øğèôòToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->ïğàâêàToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->êîïèğîâàòüToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->âñòàâèòüToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripSeparator2 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->âûğåçàòütoolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->lol = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->òóòÍè÷åãîÍåòToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
			this->saveFileDialog1 = (gcnew System::Windows::Forms::SaveFileDialog());
			this->fontDialog1 = (gcnew System::Windows::Forms::FontDialog());
			this->statusStrip1 = (gcnew System::Windows::Forms::StatusStrip());
			this->ñèìâîëîâ = (gcnew System::Windows::Forms::ToolStripStatusLabel());
			this->êîëè÷åñòâî = (gcnew System::Windows::Forms::ToolStripStatusLabel());
			this->toolStripStatusLabel5 = (gcnew System::Windows::Forms::ToolStripStatusLabel());
			this->àáçàöåâ = (gcnew System::Windows::Forms::ToolStripStatusLabel());
			this->êîëè÷åñòâîàáçàöåâ = (gcnew System::Windows::Forms::ToolStripStatusLabel());
			this->toolStripStatusLabel4 = (gcnew System::Windows::Forms::ToolStripStatusLabel());
			this->toolStripStatusLabel1 = (gcnew System::Windows::Forms::ToolStripStatusLabel());
			this->menuStrip1->SuspendLayout();
			this->lol->SuspendLayout();
			this->statusStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->ôàéëToolStripMenuItem,
					this->ñåğâèñToolStripMenuItem, this->ïğàâêàToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(746, 24);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"Ïğàâêè";
			// 
			// ôàéëToolStripMenuItem
			// 
			this->ôàéëToolStripMenuItem->BackColor = System::Drawing::SystemColors::ControlLight;
			this->ôàéëToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(7) {
				this->ñîçäàòüToolStripMenuItem,
					this->îòêğûòüToolStripMenuItem, this->toolStripSeparator, this->ñîõğàíèòüêàêtoolStripMenuItem1, this->ñîõğàíèòüToolStripMenuItem,
					this->toolStripSeparator1, this->âûõîäToolStripMenuItem
			});
			this->ôàéëToolStripMenuItem->Name = L"ôàéëToolStripMenuItem";
			this->ôàéëToolStripMenuItem->Size = System::Drawing::Size(48, 20);
			this->ôàéëToolStripMenuItem->Text = L"&Ôàéë";
			// 
			// ñîçäàòüToolStripMenuItem
			// 
			this->ñîçäàòüToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"ñîçäàòüToolStripMenuItem.Image")));
			this->ñîçäàòüToolStripMenuItem->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->ñîçäàòüToolStripMenuItem->Name = L"ñîçäàòüToolStripMenuItem";
			this->ñîçäàòüToolStripMenuItem->ShortcutKeys = static_cast<System::Windows::Forms::Keys>(((System::Windows::Forms::Keys::Control | System::Windows::Forms::Keys::Shift)
				| System::Windows::Forms::Keys::O));
			this->ñîçäàòüToolStripMenuItem->Size = System::Drawing::Size(241, 22);
			this->ñîçäàòüToolStripMenuItem->Text = L"Ñ&îçäàòü";
			this->ñîçäàòüToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::ñîçäàòüToolStripMenuItem_Click);
			// 
			// îòêğûòüToolStripMenuItem
			// 
			this->îòêğûòüToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"îòêğûòüToolStripMenuItem.Image")));
			this->îòêğûòüToolStripMenuItem->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->îòêğûòüToolStripMenuItem->Name = L"îòêğûòüToolStripMenuItem";
			this->îòêğûòüToolStripMenuItem->ShortcutKeys = static_cast<System::Windows::Forms::Keys>((System::Windows::Forms::Keys::Control | System::Windows::Forms::Keys::O));
			this->îòêğûòüToolStripMenuItem->Size = System::Drawing::Size(241, 22);
			this->îòêğûòüToolStripMenuItem->Text = L"&Îòêğûòü";
			this->îòêğûòüToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::îòêğûòüToolStripMenuItem_Click);
			// 
			// toolStripSeparator
			// 
			this->toolStripSeparator->Name = L"toolStripSeparator";
			this->toolStripSeparator->Size = System::Drawing::Size(238, 6);
			// 
			// ñîõğàíèòüêàêtoolStripMenuItem1
			// 
			this->ñîõğàíèòüêàêtoolStripMenuItem1->Checked = true;
			this->ñîõğàíèòüêàêtoolStripMenuItem1->CheckState = System::Windows::Forms::CheckState::Indeterminate;
			this->ñîõğàíèòüêàêtoolStripMenuItem1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"ñîõğàíèòüêàêtoolStripMenuItem1.Image")));
			this->ñîõğàíèòüêàêtoolStripMenuItem1->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->ñîõğàíèòüêàêtoolStripMenuItem1->Name = L"ñîõğàíèòüêàêtoolStripMenuItem1";
			this->ñîõğàíèòüêàêtoolStripMenuItem1->ShortcutKeys = static_cast<System::Windows::Forms::Keys>(((System::Windows::Forms::Keys::Control | System::Windows::Forms::Keys::Shift)
				| System::Windows::Forms::Keys::S));
			this->ñîõğàíèòüêàêtoolStripMenuItem1->Size = System::Drawing::Size(241, 22);
			this->ñîõğàíèòüêàêtoolStripMenuItem1->Text = L"&Ñîõğàíèòü êàê";
			this->ñîõğàíèòüêàêtoolStripMenuItem1->Click += gcnew System::EventHandler(this, &MyForm::ñîõğàíèòüêàêToolStripMenuItem_Click);
			// 
			// ñîõğàíèòüToolStripMenuItem
			// 
			this->ñîõğàíèòüToolStripMenuItem->Checked = true;
			this->ñîõğàíèòüToolStripMenuItem->CheckState = System::Windows::Forms::CheckState::Indeterminate;
			this->ñîõğàíèòüToolStripMenuItem->Enabled = false;
			this->ñîõğàíèòüToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"ñîõğàíèòüToolStripMenuItem.Image")));
			this->ñîõğàíèòüToolStripMenuItem->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->ñîõğàíèòüToolStripMenuItem->Name = L"ñîõğàíèòüToolStripMenuItem";
			this->ñîõğàíèòüToolStripMenuItem->ShortcutKeys = static_cast<System::Windows::Forms::Keys>((System::Windows::Forms::Keys::Control | System::Windows::Forms::Keys::S));
			this->ñîõğàíèòüToolStripMenuItem->Size = System::Drawing::Size(241, 22);
			this->ñîõğàíèòüToolStripMenuItem->Text = L"&Ñîõğàíèòü";
			this->ñîõğàíèòüToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::ñîõğàíèòüToolStripMenuItem_Click_1);
			// 
			// toolStripSeparator1
			// 
			this->toolStripSeparator1->Name = L"toolStripSeparator1";
			this->toolStripSeparator1->Size = System::Drawing::Size(238, 6);
			// 
			// âûõîäToolStripMenuItem
			// 
			this->âûõîäToolStripMenuItem->Name = L"âûõîäToolStripMenuItem";
			this->âûõîäToolStripMenuItem->ShortcutKeys = static_cast<System::Windows::Forms::Keys>((((System::Windows::Forms::Keys::Control | System::Windows::Forms::Keys::Alt)
				| System::Windows::Forms::Keys::Shift)
				| System::Windows::Forms::Keys::End));
			this->âûõîäToolStripMenuItem->Size = System::Drawing::Size(241, 22);
			this->âûõîäToolStripMenuItem->Text = L"Âû&õîä";
			this->âûõîäToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::âûõîäToolStripMenuItem_Click);
			// 
			// ñåğâèñToolStripMenuItem
			// 
			this->ñåğâèñToolStripMenuItem->BackColor = System::Drawing::SystemColors::ControlLight;
			this->ñåğâèñToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->íàñòğîéêèToolStripMenuItem,
					this->øğèôòToolStripMenuItem
			});
			this->ñåğâèñToolStripMenuItem->Name = L"ñåğâèñToolStripMenuItem";
			this->ñåğâèñToolStripMenuItem->Size = System::Drawing::Size(59, 20);
			this->ñåğâèñToolStripMenuItem->Text = L"&Ñåğâèñ";
			// 
			// íàñòğîéêèToolStripMenuItem
			// 
			this->íàñòğîéêèToolStripMenuItem->Name = L"íàñòğîéêèToolStripMenuItem";
			this->íàñòğîéêèToolStripMenuItem->ShortcutKeys = static_cast<System::Windows::Forms::Keys>(((System::Windows::Forms::Keys::Control | System::Windows::Forms::Keys::Shift)
				| System::Windows::Forms::Keys::Y));
			this->íàñòğîéêèToolStripMenuItem->Size = System::Drawing::Size(223, 22);
			this->íàñòğîéêèToolStripMenuItem->Text = L"&Íàñòğîéêè";
			this->íàñòğîéêèToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::íàñòğîéêèToolStripMenuItem_Click);
			// 
			// øğèôòToolStripMenuItem
			// 
			this->øğèôòToolStripMenuItem->Name = L"øğèôòToolStripMenuItem";
			this->øğèôòToolStripMenuItem->ShortcutKeys = static_cast<System::Windows::Forms::Keys>(((System::Windows::Forms::Keys::Control | System::Windows::Forms::Keys::Shift)
				| System::Windows::Forms::Keys::I));
			this->øğèôòToolStripMenuItem->Size = System::Drawing::Size(223, 22);
			this->øğèôòToolStripMenuItem->Text = L"Øğèôò";
			this->øğèôòToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::øğèôòToolStripMenuItem_Click);
			// 
			// ïğàâêàToolStripMenuItem
			// 
			this->ïğàâêàToolStripMenuItem->BackColor = System::Drawing::SystemColors::ControlLight;
			this->ïğàâêàToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->êîïèğîâàòüToolStripMenuItem,
					this->âñòàâèòüToolStripMenuItem, this->toolStripSeparator2, this->âûğåçàòütoolStripMenuItem1
			});
			this->ïğàâêàToolStripMenuItem->Name = L"ïğàâêàToolStripMenuItem";
			this->ïğàâêàToolStripMenuItem->ShortcutKeyDisplayString = L"";
			this->ïğàâêàToolStripMenuItem->Size = System::Drawing::Size(59, 20);
			this->ïğàâêàToolStripMenuItem->Text = L"&Ïğàâêà";
			// 
			// êîïèğîâàòüToolStripMenuItem
			// 
			this->êîïèğîâàòüToolStripMenuItem->Name = L"êîïèğîâàòüToolStripMenuItem";
			this->êîïèğîâàòüToolStripMenuItem->ShortcutKeys = static_cast<System::Windows::Forms::Keys>((System::Windows::Forms::Keys::Control | System::Windows::Forms::Keys::C));
			this->êîïèğîâàòüToolStripMenuItem->Size = System::Drawing::Size(190, 22);
			this->êîïèğîâàòüToolStripMenuItem->Text = L"&Êîïèğîâàòü";
			this->êîïèğîâàòüToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::êîïèğîâàòüToolStripMenuItem_Click);
			// 
			// âñòàâèòüToolStripMenuItem
			// 
			this->âñòàâèòüToolStripMenuItem->Name = L"âñòàâèòüToolStripMenuItem";
			this->âñòàâèòüToolStripMenuItem->ShortcutKeys = static_cast<System::Windows::Forms::Keys>((System::Windows::Forms::Keys::Control | System::Windows::Forms::Keys::V));
			this->âñòàâèòüToolStripMenuItem->Size = System::Drawing::Size(190, 22);
			this->âñòàâèòüToolStripMenuItem->Text = L"&Âñòàâèòü";
			this->âñòàâèòüToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::âñòàâèòüToolStripMenuItem_Click);
			// 
			// toolStripSeparator2
			// 
			this->toolStripSeparator2->Name = L"toolStripSeparator2";
			this->toolStripSeparator2->Size = System::Drawing::Size(187, 6);
			// 
			// âûğåçàòütoolStripMenuItem1
			// 
			this->âûğåçàòütoolStripMenuItem1->Name = L"âûğåçàòütoolStripMenuItem1";
			this->âûğåçàòütoolStripMenuItem1->ShortcutKeys = static_cast<System::Windows::Forms::Keys>((System::Windows::Forms::Keys::Control | System::Windows::Forms::Keys::X));
			this->âûğåçàòütoolStripMenuItem1->Size = System::Drawing::Size(190, 22);
			this->âûğåçàòütoolStripMenuItem1->Text = L"Â&ûğåçàòü";
			this->âûğåçàòütoolStripMenuItem1->Click += gcnew System::EventHandler(this, &MyForm::âûğåçàòütoolStripMenuItem1_Click);
			// 
			// textBox1
			// 
			this->textBox1->AcceptsTab = true;
			this->textBox1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->textBox1->ContextMenuStrip = this->lol;
			this->textBox1->Location = System::Drawing::Point(-1, 27);
			this->textBox1->MaxLength = 2147483640;
			this->textBox1->Multiline = true;
			this->textBox1->Name = L"textBox1";
			this->textBox1->ScrollBars = System::Windows::Forms::ScrollBars::Both;
			this->textBox1->Size = System::Drawing::Size(746, 413);
			this->textBox1->TabIndex = 1;
			this->textBox1->WordWrap = false;
			this->textBox1->TextChanged += gcnew System::EventHandler(this, &MyForm::textBox1_TextChanged);
			// 
			// lol
			// 
			this->lol->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->òóòÍè÷åãîÍåòToolStripMenuItem });
			this->lol->Name = L"lol";
			this->lol->Size = System::Drawing::Size(152, 26);
			// 
			// òóòÍè÷åãîÍåòToolStripMenuItem
			// 
			this->òóòÍè÷åãîÍåòToolStripMenuItem->Enabled = false;
			this->òóòÍè÷åãîÍåòToolStripMenuItem->Name = L"òóòÍè÷åãîÍåòToolStripMenuItem";
			this->òóòÍè÷åãîÍåòToolStripMenuItem->ShowShortcutKeys = false;
			this->òóòÍè÷åãîÍåòToolStripMenuItem->Size = System::Drawing::Size(151, 22);
			this->òóòÍè÷åãîÍåòToolStripMenuItem->Text = L"Òóò íè÷åãî íåò!";
			// 
			// openFileDialog1
			// 
			this->openFileDialog1->FileName = L"openFileDialog1";
			this->openFileDialog1->Filter = resources->GetString(L"openFileDialog1.Filter");
			// 
			// saveFileDialog1
			// 
			this->saveFileDialog1->Filter = resources->GetString(L"saveFileDialog1.Filter");
			// 
			// statusStrip1
			// 
			this->statusStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(7) {
				this->ñèìâîëîâ, this->êîëè÷åñòâî,
					this->toolStripStatusLabel5, this->àáçàöåâ, this->êîëè÷åñòâîàáçàöåâ, this->toolStripStatusLabel4, this->toolStripStatusLabel1
			});
			this->statusStrip1->Location = System::Drawing::Point(0, 445);
			this->statusStrip1->Name = L"statusStrip1";
			this->statusStrip1->Size = System::Drawing::Size(746, 22);
			this->statusStrip1->TabIndex = 4;
			this->statusStrip1->Text = L"statusStrip1";
			// 
			// ñèìâîëîâ
			// 
			this->ñèìâîëîâ->Name = L"ñèìâîëîâ";
			this->ñèìâîëîâ->Size = System::Drawing::Size(67, 17);
			this->ñèìâîëîâ->Text = L"Ñèìâîëîâ:";
			// 
			// êîëè÷åñòâî
			// 
			this->êîëè÷åñòâî->Name = L"êîëè÷åñòâî";
			this->êîëè÷åñòâî->Size = System::Drawing::Size(13, 17);
			this->êîëè÷åñòâî->Text = L"0";
			// 
			// toolStripStatusLabel5
			// 
			this->toolStripStatusLabel5->Name = L"toolStripStatusLabel5";
			this->toolStripStatusLabel5->Size = System::Drawing::Size(10, 17);
			this->toolStripStatusLabel5->Text = L"|";
			// 
			// àáçàöåâ
			// 
			this->àáçàöåâ->Name = L"àáçàöåâ";
			this->àáçàöåâ->Size = System::Drawing::Size(55, 17);
			this->àáçàöåâ->Text = L"Àáçàöåâ:";
			// 
			// êîëè÷åñòâîàáçàöåâ
			// 
			this->êîëè÷åñòâîàáçàöåâ->Name = L"êîëè÷åñòâîàáçàöåâ";
			this->êîëè÷åñòâîàáçàöåâ->Size = System::Drawing::Size(13, 17);
			this->êîëè÷åñòâîàáçàöåâ->Text = L"0";
			// 
			// toolStripStatusLabel4
			// 
			this->toolStripStatusLabel4->Name = L"toolStripStatusLabel4";
			this->toolStripStatusLabel4->Size = System::Drawing::Size(0, 17);
			// 
			// toolStripStatusLabel1
			// 
			this->toolStripStatusLabel1->Name = L"toolStripStatusLabel1";
			this->toolStripStatusLabel1->Size = System::Drawing::Size(49, 17);
			this->toolStripStatusLabel1->Text = L"ûôâôû";
			this->toolStripStatusLabel1->Visible = false;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(746, 467);
			this->Controls->Add(this->statusStrip1);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->menuStrip1);
			this->MainMenuStrip = this->menuStrip1;
			this->MinimumSize = System::Drawing::Size(648, 387);
			this->Name = L"MyForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"NOTEPAD.NET";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->lol->ResumeLayout(false);
			this->statusStrip1->ResumeLayout(false);
			this->statusStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}

private: System::Void ñîçäàòüToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	if (redacted == true)
	{
		System::Windows::Forms::DialogResult result;
		result = MessageBox::Show("Óäàëèòü èçìåíåíèÿ?", "Îêíî çàùèòû îò íåïğîäóìàííûõ äåéñòâèé!",
			MessageBoxButtons::YesNo,
			MessageBoxIcon::Warning);
		if (result == System::Windows::Forms::DialogResult::Yes) {
			textBox1->Clear();
			filepath = String::Empty;
		}
		else if (result == System::Windows::Forms::DialogResult::No) {return;}
	}
	else {
		textBox1->Clear();
		filepath = String::Empty;
	}
	ñîõğàíèòüToolStripMenuItem->Enabled = false;
	redacted = false;
}
private: System::Void îòêğûòüToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	if (redacted == true)
	{
		System::Windows::Forms::DialogResult result;
		result = MessageBox::Show("Óäàëèòü èçìåíåíèÿ?", "Îêíî çàùèòû îò íåïğîäóìàííûõ äåéñòâèé!",
			MessageBoxButtons::YesNo,
			MessageBoxIcon::Warning);
		if (result == System::Windows::Forms::DialogResult::Yes) {
			textBox1->Clear();
			filepath = String::Empty;
		}
		else if (result == System::Windows::Forms::DialogResult::No) { return; }
	}
	else
	{
		textBox1->Clear();
		filepath = String::Empty;
	}
	System::Windows::Forms::DialogResult result = this->openFileDialog1->ShowDialog();
	if (result == System::Windows::Forms::DialogResult::OK)
	{
		try
		{
			filepath = openFileDialog1->FileName;
			array<String^>^ lines = System::IO::File::ReadAllLines(filepath);
			textBox1->Lines = lines;
			this->Text = filepath;
			ñîõğàíèòüToolStripMenuItem->Enabled = true;
		}
		catch (const System::Exception^ ex)
		{
			MessageBox::Show("êàêèì îáğàçîì?");
		}
	}
	redacted = false;
}
private: System::Void ñîõğàíèòüêàêToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {

	try
	{
		System::Windows::Forms::DialogResult result = saveFileDialog1->ShowDialog();
		if (result == System::Windows::Forms::DialogResult::OK)
		{
			array<String^>^ lines = this->textBox1->Lines;
			System::IO::File::WriteAllLines(saveFileDialog1->FileName, lines);
			this->Text = filepath;
			ñîõğàíèòüToolStripMenuItem->Enabled = true;
		}
		redacted = false;
	}
	catch (const System::Exception^ ex)
	{
		MessageBox::Show("îøèáêà ñîõğàíåíèÿ!");
	}

}
private: System::Void textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	redacted = true;
	if (filepath != String::Empty)
	{
		this->Text = filepath + "*";
	}
	else
	{
		this->Text = "NEW" + "*";
	}
	êîëè÷åñòâî->Text = System::Convert::ToString(textBox1->TextLength);
	êîëè÷åñòâîàáçàöåâ->Text = System::Convert::ToString(textBox1->Lines->Length);
}
private: System::Void âûõîäToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	System::Windows::Forms::Application::Exit();
}
private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
	try
	{
		
		array<String^>^ lines = System::IO::File::ReadAllLines(System::IO::Path::Combine(Application::StartupPath, L"settings.setting"));

		if (lines[39] == "black") {
			this->BackColor = System::Drawing::Color::Black;
			this->ForeColor = System::Drawing::Color::White;
			textBox1->BackColor = System::Drawing::Color::Black;
			textBox1->ForeColor = System::Drawing::Color::White;
		}

		if (lines[38] == "en") {
			ôàéëToolStripMenuItem->Text = lines[0];
			ñåğâèñToolStripMenuItem->Text = lines[1];
			ïğàâêàToolStripMenuItem->Text = lines[2];
			ñîçäàòüToolStripMenuItem->Text = lines[3];
			îòêğûòüToolStripMenuItem->Text = lines[4];
			ñîõğàíèòüêàêtoolStripMenuItem1->Text = lines[5];
			âûõîäToolStripMenuItem->Text = lines[6];
			íàñòğîéêèToolStripMenuItem->Text = lines[7];
			øğèôòToolStripMenuItem->Text = lines[8];
			êîïèğîâàòüToolStripMenuItem->Text = lines[9];
			âñòàâèòüToolStripMenuItem->Text = lines[10];
			âûğåçàòütoolStripMenuItem1->Text = lines[11];
			ñèìâîëîâ->Text = lines[12];
			àáçàöåâ->Text = lines[13];
			ñîõğàíèòüToolStripMenuItem->Text = lines[18];
		}
		else if (lines[38] == "ru") {
			ôàéëToolStripMenuItem->Text = lines[19];
			ñåğâèñToolStripMenuItem->Text = lines[20];
			ïğàâêàToolStripMenuItem->Text = lines[21];
			ñîçäàòüToolStripMenuItem->Text = lines[22];
			îòêğûòüToolStripMenuItem->Text = lines[23];
			ñîõğàíèòüêàêtoolStripMenuItem1->Text = lines[24];
			âûõîäToolStripMenuItem->Text = lines[25];
			íàñòğîéêèToolStripMenuItem->Text = lines[26];
			øğèôòToolStripMenuItem->Text = lines[27];
			êîïèğîâàòüToolStripMenuItem->Text = lines[28];
			âñòàâèòüToolStripMenuItem->Text = lines[29];
			âûğåçàòütoolStripMenuItem1->Text = lines[30];
			ñèìâîëîâ->Text = lines[31];
			àáçàöåâ->Text = lines[32];
			ñîõğàíèòüToolStripMenuItem->Text = lines[37];
		}
	}
	catch (System::Exception^ ex)
	{
		MessageBox::Show("ÍÅ ÍÀÉÄÅÍ .setting ïàïêà" + Application::StartupPath, "",
			MessageBoxButtons::OK,
			MessageBoxIcon::Warning);
		System::Windows::Forms::Application::Exit();
	}
}
private: System::Void íàñòğîéêèToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	notepaddotnet::MyForm1^ myform1 = gcnew notepaddotnet::MyForm1();
	myform1->Show();

}
private: System::Void øğèôòToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	System::Windows::Forms::DialogResult result = fontDialog1->ShowDialog();
	if (result == System::Windows::Forms::DialogResult::OK)
	{
		textBox1->Font = fontDialog1->Font;
	}
}
private: System::Void êîïèğîâàòüToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	textBox1->Copy();
	
}
private: System::Void âñòàâèòüToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	textBox1->Paste();
}
private: System::Void âûğåçàòütoolStripMenuItem1_Click(System::Object^ sender, System::EventArgs^ e) {
	textBox1->Cut();
}
private: System::Void ñîõğàíèòüToolStripMenuItem_Click_1(System::Object^ sender, System::EventArgs^ e) {
	try
	{
		array<String^>^ lines = this->textBox1->Lines;
		System::IO::File::WriteAllLines(filepath, lines);
		this->Text = filepath;
		redacted = false;
	}
	catch (const System::Exception^ ex)
	{
		MessageBox::Show("îøèáêà ñîõğàíåíèÿ!");
	}
}
};
}
