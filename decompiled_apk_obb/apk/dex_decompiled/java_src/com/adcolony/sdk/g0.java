package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class g0 {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    a():java.lang.String {
        // registers=2, insnsUnits=21, instructions=12, tries=0
        // const-string: "wifi"
        // const-string: "cell"
        // const-string: "none"
        // invoke: com.adcolony.sdk.g0.c():boolean
        // invoke: com.adcolony.sdk.g0.b():boolean
    }
    b():boolean {
        // registers=5, insnsUnits=106, instructions=57, tries=1
        // const-string: "connectivity"
        // const-string: "Exception occurred when retrieving activeNetworkInfo in "
        // const-string: "ADCNetwork.using_mobile(): "
        // const-string: "SecurityException - please ensure you added the "
        // const-string: "ACCESS_NETWORK_STATE permission: "
        // type-ref: android.net.ConnectivityManager
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.z->i:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.SecurityException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    c():boolean {
        // registers=5, insnsUnits=104, instructions=56, tries=1
        // const-string: "connectivity"
        // const-string: "Exception occurred when retrieving activeNetworkInfo in "
        // const-string: "ADCNetwork.using_wifi(): "
        // const-string: "SecurityException - please ensure you added the "
        // const-string: "ACCESS_NETWORK_STATE permission: "
        // type-ref: android.net.ConnectivityManager
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.z->i:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.SecurityException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
}
