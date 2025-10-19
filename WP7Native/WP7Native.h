
#pragma warning( disable: 4049 )  /* more than 64k source lines */

/* this ALWAYS GENERATED file contains the definitions for the interfaces */


 /* File created by MIDL compiler version 5.03.0286 */
/* at Sun Oct 19 22:55:48 2025
 */
/* Compiler settings for .\WP7Native.idl:
    Oicf (OptLev=i2), W1, Zp8, env=Win32 (32b run), ms_ext, c_ext
    error checks: allocation ref bounds_check enum stub_data 
    VC __declspec() decoration level: 
         __declspec(uuid()), __declspec(selectany), __declspec(novtable)
         DECLSPEC_UUID(), MIDL_INTERFACE()
*/
//@@MIDL_FILE_HEADING(  )


/* verify that the <rpcndr.h> version is high enough to compile this file*/
#ifndef __REQUIRED_RPCNDR_H_VERSION__
#define __REQUIRED_RPCNDR_H_VERSION__ 440
#endif

#include "rpc.h"
#include "rpcndr.h"

#ifndef __RPCNDR_H_VERSION__
#error this stub requires an updated version of <rpcndr.h>
#endif // __RPCNDR_H_VERSION__

#ifndef COM_NO_WINDOWS_H
#include "windows.h"
#include "ole2.h"
#endif /*COM_NO_WINDOWS_H*/

#ifndef __WP7Native_h__
#define __WP7Native_h__

/* Forward Declarations */ 

#ifndef __INative_FWD_DEFINED__
#define __INative_FWD_DEFINED__
typedef interface INative INative;
#endif 	/* __INative_FWD_DEFINED__ */


#ifndef __Native_FWD_DEFINED__
#define __Native_FWD_DEFINED__

#ifdef __cplusplus
typedef class Native Native;
#else
typedef struct Native Native;
#endif /* __cplusplus */

#endif 	/* __Native_FWD_DEFINED__ */


/* header files for imported files */
#include "oaidl.h"
#include "ocidl.h"

#ifdef __cplusplus
extern "C"{
#endif 

void __RPC_FAR * __RPC_USER MIDL_user_allocate(size_t);
void __RPC_USER MIDL_user_free( void __RPC_FAR * ); 

#ifndef __INative_INTERFACE_DEFINED__
#define __INative_INTERFACE_DEFINED__

/* interface INative */
/* [unique][helpstring][nonextensible][dual][uuid][object] */ 


EXTERN_C const IID IID_INative;

#if defined(__cplusplus) && !defined(CINTERFACE)
    
    MIDL_INTERFACE("3A4D52D9-E360-4B8A-BB70-5A60D4A1470F")
    INative : public IUnknown
    {
    public:
        virtual HRESULT STDMETHODCALLTYPE TestMethod1( void) = 0;
        
        virtual HRESULT STDMETHODCALLTYPE TestMethod2( 
            BSTR InputString,
            BSTR __RPC_FAR *OutputString) = 0;
        
    };
    
#else 	/* C style interface */

    typedef struct INativeVtbl
    {
        BEGIN_INTERFACE
        
        HRESULT ( STDMETHODCALLTYPE __RPC_FAR *QueryInterface )( 
            INative __RPC_FAR * This,
            /* [in] */ REFIID riid,
            /* [iid_is][out] */ void __RPC_FAR *__RPC_FAR *ppvObject);
        
        ULONG ( STDMETHODCALLTYPE __RPC_FAR *AddRef )( 
            INative __RPC_FAR * This);
        
        ULONG ( STDMETHODCALLTYPE __RPC_FAR *Release )( 
            INative __RPC_FAR * This);
        
        HRESULT ( STDMETHODCALLTYPE __RPC_FAR *TestMethod1 )( 
            INative __RPC_FAR * This);
        
        HRESULT ( STDMETHODCALLTYPE __RPC_FAR *TestMethod2 )( 
            INative __RPC_FAR * This,
            BSTR InputString,
            BSTR __RPC_FAR *OutputString);
        
        END_INTERFACE
    } INativeVtbl;

    interface INative
    {
        CONST_VTBL struct INativeVtbl __RPC_FAR *lpVtbl;
    };

    

#ifdef COBJMACROS


#define INative_QueryInterface(This,riid,ppvObject)	\
    (This)->lpVtbl -> QueryInterface(This,riid,ppvObject)

#define INative_AddRef(This)	\
    (This)->lpVtbl -> AddRef(This)

#define INative_Release(This)	\
    (This)->lpVtbl -> Release(This)


#define INative_TestMethod1(This)	\
    (This)->lpVtbl -> TestMethod1(This)

#define INative_TestMethod2(This,InputString,OutputString)	\
    (This)->lpVtbl -> TestMethod2(This,InputString,OutputString)

#endif /* COBJMACROS */


#endif 	/* C style interface */



HRESULT STDMETHODCALLTYPE INative_TestMethod1_Proxy( 
    INative __RPC_FAR * This);


void __RPC_STUB INative_TestMethod1_Stub(
    IRpcStubBuffer *This,
    IRpcChannelBuffer *_pRpcChannelBuffer,
    PRPC_MESSAGE _pRpcMessage,
    DWORD *_pdwStubPhase);


HRESULT STDMETHODCALLTYPE INative_TestMethod2_Proxy( 
    INative __RPC_FAR * This,
    BSTR InputString,
    BSTR __RPC_FAR *OutputString);


void __RPC_STUB INative_TestMethod2_Stub(
    IRpcStubBuffer *This,
    IRpcChannelBuffer *_pRpcChannelBuffer,
    PRPC_MESSAGE _pRpcMessage,
    DWORD *_pdwStubPhase);



#endif 	/* __INative_INTERFACE_DEFINED__ */



#ifndef __WP7NativeLib_LIBRARY_DEFINED__
#define __WP7NativeLib_LIBRARY_DEFINED__

/* library WP7NativeLib */
/* [helpstring][version][uuid] */ 




EXTERN_C const IID LIBID_WP7NativeLib;

EXTERN_C const CLSID CLSID_Native;

#ifdef __cplusplus

class DECLSPEC_UUID("E8D9C804-862E-4F60-9C67-68480540AC3E")
Native;
#endif
#endif /* __WP7NativeLib_LIBRARY_DEFINED__ */

/* Additional Prototypes for ALL interfaces */

unsigned long             __RPC_USER  BSTR_UserSize(     unsigned long __RPC_FAR *, unsigned long            , BSTR __RPC_FAR * ); 
unsigned char __RPC_FAR * __RPC_USER  BSTR_UserMarshal(  unsigned long __RPC_FAR *, unsigned char __RPC_FAR *, BSTR __RPC_FAR * ); 
unsigned char __RPC_FAR * __RPC_USER  BSTR_UserUnmarshal(unsigned long __RPC_FAR *, unsigned char __RPC_FAR *, BSTR __RPC_FAR * ); 
void                      __RPC_USER  BSTR_UserFree(     unsigned long __RPC_FAR *, BSTR __RPC_FAR * ); 

/* end of Additional Prototypes */

#ifdef __cplusplus
}
#endif

#endif


