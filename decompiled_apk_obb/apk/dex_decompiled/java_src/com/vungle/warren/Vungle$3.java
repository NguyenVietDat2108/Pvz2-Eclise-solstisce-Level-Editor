package com.vungle.warren;
// SourceFile: Vungle.java from classes2.dex
class Vungle$3 implements com.vungle.warren.network.Callback {
    final com.vungle.warren.Vungle this$0;
    final com.vungle.warren.persistence.FilePreferences val$preferences;

    <init>(com.vungle.warren.Vungle, com.vungle.warren.persistence.FilePreferences):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.Vungle$3->this$0:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle$3->val$preferences:com.vungle.warren.persistence.FilePreferences
        // invoke: java.lang.Object.<init>():void
    }
    public onFailure(com.vungle.warren.network.Call, java.lang.Throwable):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onResponse(com.vungle.warren.network.Call, com.vungle.warren.network.Response):void {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // const-string: "reported"
        // const-string: "Saving reported state to shared preferences"
        // field-ref: com.vungle.warren.Vungle$3->val$preferences:com.vungle.warren.persistence.FilePreferences
        // field-ref: com.vungle.warren.Vungle$3->val$preferences:com.vungle.warren.persistence.FilePreferences
        // invoke: com.vungle.warren.network.Response.isSuccessful():boolean
        // invoke: com.vungle.warren.persistence.FilePreferences.put(java.lang.String, boolean):com.vungle.warren.persistence.FilePreferences
        // invoke: com.vungle.warren.persistence.FilePreferences.apply():void
        // invoke: com.vungle.warren.Vungle.access$1500():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
}
