package com.google.obf;
// SourceFile: IMASDK from classes2.dex
class aa$1 extends java.lang.Thread {
    final android.media.AudioTrack a;
    final com.google.obf.aa b;

    <init>(com.google.obf.aa, android.media.AudioTrack):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.obf.aa$1->b:com.google.obf.aa
        // field-ref: com.google.obf.aa$1->a:android.media.AudioTrack
        // invoke: java.lang.Thread.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=31, instructions=15, tries=1
        // field-ref: com.google.obf.aa$1->a:android.media.AudioTrack
        // field-ref: com.google.obf.aa$1->a:android.media.AudioTrack
        // field-ref: com.google.obf.aa$1->b:com.google.obf.aa
        // field-ref: com.google.obf.aa$1->b:com.google.obf.aa
        // invoke: android.media.AudioTrack.flush():void
        // invoke: android.media.AudioTrack.release():void
        // invoke: com.google.obf.aa.a(com.google.obf.aa):android.os.ConditionVariable
        // invoke: android.os.ConditionVariable.open():void
        // invoke: com.google.obf.aa.a(com.google.obf.aa):android.os.ConditionVariable
        // invoke: android.os.ConditionVariable.open():void
    }
}
