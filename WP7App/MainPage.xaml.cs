using System;
using System.Collections.Generic;
using System.Linq;
using System.Net;
using System.Windows;
using System.Windows.Controls;
using System.Windows.Documents;
using System.Windows.Input;
using System.Windows.Media;
using System.Windows.Media.Animation;
using System.Windows.Shapes;
using Microsoft.Phone.Controls;

namespace WP7App
{
    public partial class MainPage : PhoneApplicationPage
    {
        // Constructor
        public MainPage()
        {
            // COCLASS GUID HERE
            uint ret = Microsoft.Phone.InteropServices.ComBridge.RegisterComDll("WP7Native.dll", new Guid("E8D9C804-862E-4F60-9C67-68480540AC3E"));
            INative iNative = (INative)new CNative();
            string result1 = "";
            //try
            //{
            //    // UnauthorizedAccessException is thrown due to insufficient privileges. This is expected behavior to show how errors can be handled.
            //    iNative.TestMethod1(); 
            //    result1 = "OK";
            //}
            //catch (Exception ex)
            //{
            //    result1 = ex.Message;
            //}
            string result2 = iNative.TestMethod2("Hello, Native; F* off Managed C#.");
            MessageBox.Show(result1 + Environment.NewLine + result2);
            InitializeComponent();
        }
    }
}