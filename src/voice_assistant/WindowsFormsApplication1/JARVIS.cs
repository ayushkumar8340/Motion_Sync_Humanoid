using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows.Forms;
using System.Speech.Recognition;
using System.Speech.Synthesis;
using System.IO;

namespace WindowsFormsApplication1
{
    public partial class JARVIS : Form
    {
        private void StopWindows()
        {
            System.Diagnostics.Process[] procs = System.Diagnostics.Process.GetProcessesByName(ProcWindow);
            foreach (System.Diagnostics.Process proc in procs)
            {
                proc.CloseMainWindow();
            }
        }
        SpeechRecognitionEngine rec = new SpeechRecognitionEngine();
        SpeechSynthesizer s = new SpeechSynthesizer();
        int count = 1;
        Choices list = new Choices();
        string ProcWindow;

        public JARVIS()
        {
            InitializeComponent();

            rec.LoadGrammar(new Grammar(new GrammarBuilder(new Choices(File.ReadAllLines(@"C:\commands.txt")))));

            list.Add(new string[] { "hello", "how are you" });

            Grammar gr = new Grammar(new GrammarBuilder(list));

            try
            {
                rec.RequestRecognizerUpdate();
                rec.LoadGrammar(gr);
                rec.SpeechRecognized += rec_SpeechRecognized;
                rec.SetInputToDefaultAudioDevice();
                rec.RecognizeAsync(RecognizeMode.Multiple);
                //set the speking rate and volume.
                s.Rate = -1;
                s.Volume = 100;
            }
            catch { return; }

            s.SelectVoiceByHints(VoiceGender.Male);
            s.Speak("hello sir my name is tech saywak 5and  i am here to help you in your work so lets start");
        }

        public void say(string h)
        {
            s.Speak(h);
        }      
        private void rec_SpeechRecognized(object sender, SpeechRecognizedEventArgs e)
        {
            string r = e.Result.Text;

           
            if (r == "switch on the tv")
            {
                say("ok sir");
                System.Diagnostics.Process.Start(@"C:\Users\AYUSH\Desktop\remote\Tube Lights Onn.vbs");
            }
            if (r == "switch of the tv")
            {
                say("ok sir");
                System.Diagnostics.Process.Start(@"C:\Users\AYUSH\Desktop\remote\Tube Lights Onn.vbs");
            }
            if (r == "switch on the lights")
            {
                say("ok sir");
                System.Diagnostics.Process.Start(@"C:\Users\AYUSH\Desktop\remote\TV Onn.vbs");
            }
            if (r == "switch of the lights")
            {
                say("sure");
                System.Diagnostics.Process.Start(@"C:\Users\AYUSH\Desktop\remote\TV Onn.vbs");
            }
            if (r == "i am going out")
            {
                say("bye sir");
                System.Diagnostics.Process.Start(@"C:\Users\AYUSH\Desktop\remote\Going out.vbs");
            }
            if (r == "switch on the lamp")
            {
                say("ok ");
                System.Diagnostics.Process.Start(@"C:\Users\AYUSH\Desktop\remote\Night Bulb Onn.vbs");
            }
            if (r == "switch of the lamp")
            {
                say("yes sir");
                System.Diagnostics.Process.Start(@"C:\Users\AYUSH\Desktop\remote\Night Bulb Onn.vbs");
            }
            if (r == "11")
            {
                
                System.Diagnostics.Process.Start(@"C:\Users\AYUSH\Desktop\file\thief 112.vbs");
            }
            if (r == "show default commands")
            {
                say("as you wish");
                System.Diagnostics.Process.Start(@"C:\commands.txt");
            }
            if (r == "11")
            {
                say("switching off the voice control");
                System.Diagnostics.Process.Start(@"C:\Users\AYUSH\Desktop\file\siren.bat");
            }
            if (r == "tell me about yourself")
            {
                say(" i am an artificial intelligence and i am here to help you.");
            }
            if (r == "good afternoon")
            {
                say(" good afternoon sir.");
            }
            if (r == "good morning")
            {
                say(" good morning sir.");
            }
            if (r == "good night")
            {
                say(" good night sir and have a sweet dream.");
            }
            if (r == "who is your developer")
            {
                say("ayush");
            }

        }

        private void JARVIS_Load(object sender, EventArgs e)
        {

        }
    }
}
