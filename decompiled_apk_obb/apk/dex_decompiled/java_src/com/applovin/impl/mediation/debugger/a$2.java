package com.applovin.impl.mediation.debugger;
// from classes.dex
class a$2 implements java.lang.Runnable {
    final com.applovin.impl.mediation.debugger.a a;

    <init>(com.applovin.impl.mediation.debugger.a):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a$2->a:com.applovin.impl.mediation.debugger.a
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=57, instructions=28, tries=0
        // const-string: "Review Integration Errors"
        // const-string: "Looks like MAX Mediation Debugger flagged several errors in your build. Make sure to resolve these before you go live.\n\nNote that this prompt will only be shown in your development builds. Live apps will not be affected."
        // const-string: "Show Mediation Debugger"
        // const-string: "DISMISS"
        // type-ref: android.app.AlertDialog$Builder
        // type-ref: com.applovin.impl.mediation.debugger.a$2$1
        // field-ref: com.applovin.impl.mediation.debugger.a$2->a:com.applovin.impl.mediation.debugger.a
        // invoke: com.applovin.impl.mediation.debugger.a.c(com.applovin.impl.mediation.debugger.a):com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.ad():com.applovin.impl.sdk.a
        // invoke: com.applovin.impl.sdk.a.a():android.app.Activity
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context):void
        // invoke: android.app.AlertDialog$Builder.setTitle(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.setMessage(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: com.applovin.impl.mediation.debugger.a$2$1.<init>(com.applovin.impl.mediation.debugger.a$2):void
        // invoke: android.app.AlertDialog$Builder.setPositiveButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.setNegativeButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.create():android.app.AlertDialog
        // invoke: android.app.AlertDialog.show():void
    }
}
