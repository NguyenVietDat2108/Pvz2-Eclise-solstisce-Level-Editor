package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzcmi implements android.content.DialogInterface$OnClickListener {
    final android.webkit.JsPromptResult zza;
    final android.widget.EditText zzb;

    <init>(android.webkit.JsPromptResult, android.widget.EditText):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcmi->zza:android.webkit.JsPromptResult
        // field-ref: com.google.android.gms.internal.ads.zzcmi->zzb:android.widget.EditText
        // invoke: java.lang.Object.<init>():void
    }
    public final onClick(android.content.DialogInterface, int):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcmi->zza:android.webkit.JsPromptResult
        // field-ref: com.google.android.gms.internal.ads.zzcmi->zzb:android.widget.EditText
        // invoke: android.widget.EditText.getText():android.text.Editable
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: android.webkit.JsPromptResult.confirm(java.lang.String):void
    }
}
