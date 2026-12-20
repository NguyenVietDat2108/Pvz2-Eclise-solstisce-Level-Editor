package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class hn$a {
    private final android.os.Handler a;

    public <init>(android.os.Handler):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hn$a->a:android.os.Handler
        // invoke: java.lang.Object.<init>():void
    }
    protected a(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hn$a->a:android.os.Handler
        // invoke: android.os.Handler.removeMessages(int):void
    }
    protected a(int, long):boolean {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.hn$a->a:android.os.Handler
        // invoke: android.os.Handler.sendEmptyMessageDelayed(int, long):boolean
    }
    protected b(int):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.hn$a->a:android.os.Handler
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
    }
    protected c(int):boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.obf.hn$a->a:android.os.Handler
        // invoke: android.os.Message.obtain(android.os.Handler, int):android.os.Message
        // invoke: android.os.Handler.sendMessageAtFrontOfQueue(android.os.Message):boolean
    }
}
