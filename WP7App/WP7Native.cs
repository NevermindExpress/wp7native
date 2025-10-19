using System.Runtime.InteropServices;

// COCLASS GUID HERE
[ComImport, ClassInterface(ClassInterfaceType.None), Guid("E8D9C804-862E-4F60-9C67-68480540AC3E")]
public class CNative
{
}

// INTERFACE GUID HERE
[ComImport, Guid("3A4D52D9-E360-4B8A-BB70-5A60D4A1470F"), InterfaceType(ComInterfaceType.InterfaceIsIUnknown)]
public interface INative
{
    void TestMethod1();
    [return: MarshalAs(UnmanagedType.BStr)]
    string TestMethod2([MarshalAs(UnmanagedType.BStr)] string InputString);
}