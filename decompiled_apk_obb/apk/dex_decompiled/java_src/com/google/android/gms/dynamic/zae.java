package com.google.android.gms.dynamic;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zae implements android.view.View$OnClickListener {
    final android.content.Context zaa;
    final android.content.Intent zab;

    <init>(android.content.Context, android.content.Intent):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.zae->zaa:android.content.Context
        // field-ref: com.google.android.gms.dynamic.zae->zab:android.content.Intent
        // invoke: java.lang.Object.<init>():void
    }
    public final onClick(android.view.View):void {
        // registers=4, insnsUnits=17, instructions=9, tries=1
        // const-string: "DeferredLifecycleHelper"
        // const-string: "Failed to start resolution intent"
        // field-ref: com.google.android.gms.dynamic.zae->zaa:android.content.Context
        // field-ref: com.google.android.gms.dynamic.zae->zab:android.content.Intent
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
