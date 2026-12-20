package com.google.obf;
// SourceFile: IMASDK from classes2.dex
class hj$1 extends android.os.AsyncTask {
    final java.lang.String a;
    final com.google.obf.hj b;

    <init>(com.google.obf.hj, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.obf.hj$1->b:com.google.obf.hj
        // field-ref: com.google.obf.hj$1->a:java.lang.String
        // invoke: android.os.AsyncTask.<init>():void
    }
    protected a(java.lang.Void[]):java.lang.Void {
        // registers=4, insnsUnits=39, instructions=19, tries=0
        // const-string: "android.intent.action.VIEW"
        // type-ref: android.content.Intent
        // type-ref: android.app.Activity
        // field-ref: com.google.obf.hj$1->a:java.lang.String
        // field-ref: com.google.obf.hj$1->b:com.google.obf.hj
        // field-ref: com.google.obf.hj$1->b:com.google.obf.hj
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: com.google.obf.hj.a(com.google.obf.hj):android.content.Context
        // invoke: android.content.Intent.setFlags(int):android.content.Intent
        // invoke: com.google.obf.hj.a(com.google.obf.hj):android.content.Context
        // invoke: android.content.Context.startActivity(android.content.Intent):void
    }
    protected doInBackground(java.lang.Object[]):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Void[]
        // invoke: com.google.obf.hj$1.a(java.lang.Void[]):java.lang.Void
    }
}
