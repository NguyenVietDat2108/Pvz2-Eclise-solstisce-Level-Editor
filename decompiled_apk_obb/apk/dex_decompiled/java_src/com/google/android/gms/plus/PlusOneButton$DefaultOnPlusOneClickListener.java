package com.google.android.gms.plus;
// from classes2.dex
public class PlusOneButton$DefaultOnPlusOneClickListener implements android.view.View$OnClickListener, com.google.android.gms.plus.PlusOneButton$OnPlusOneClickListener {
    private final com.google.android.gms.plus.PlusOneButton$OnPlusOneClickListener zzn;
    private final com.google.android.gms.plus.PlusOneButton zzo;

    public <init>(com.google.android.gms.plus.PlusOneButton, com.google.android.gms.plus.PlusOneButton$OnPlusOneClickListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.plus.PlusOneButton$DefaultOnPlusOneClickListener->zzo:com.google.android.gms.plus.PlusOneButton
        // field-ref: com.google.android.gms.plus.PlusOneButton$DefaultOnPlusOneClickListener->zzn:com.google.android.gms.plus.PlusOneButton$OnPlusOneClickListener
        // invoke: java.lang.Object.<init>():void
    }
    public onClick(android.view.View):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // type-ref: android.content.Intent
        // field-ref: com.google.android.gms.plus.PlusOneButton$DefaultOnPlusOneClickListener->zzo:com.google.android.gms.plus.PlusOneButton
        // field-ref: com.google.android.gms.plus.PlusOneButton$DefaultOnPlusOneClickListener->zzn:com.google.android.gms.plus.PlusOneButton$OnPlusOneClickListener
        // invoke: com.google.android.gms.plus.PlusOneButton.zza(com.google.android.gms.plus.PlusOneButton):android.view.View
        // invoke: android.view.View.getTag():java.lang.Object
        // invoke: com.google.android.gms.plus.PlusOneButton$OnPlusOneClickListener.onPlusOneClick(android.content.Intent):void
        // invoke: com.google.android.gms.plus.PlusOneButton$DefaultOnPlusOneClickListener.onPlusOneClick(android.content.Intent):void
    }
    public onPlusOneClick(android.content.Intent):void {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // field-ref: com.google.android.gms.plus.PlusOneButton$DefaultOnPlusOneClickListener->zzo:com.google.android.gms.plus.PlusOneButton
        // field-ref: com.google.android.gms.plus.PlusOneButton$DefaultOnPlusOneClickListener->zzo:com.google.android.gms.plus.PlusOneButton
        // invoke: com.google.android.gms.plus.PlusOneButton.getContext():android.content.Context
        // invoke: com.google.android.gms.plus.PlusOneButton.zzb(com.google.android.gms.plus.PlusOneButton):int
        // invoke: android.app.Activity.startActivityForResult(android.content.Intent, int):void
    }
}
