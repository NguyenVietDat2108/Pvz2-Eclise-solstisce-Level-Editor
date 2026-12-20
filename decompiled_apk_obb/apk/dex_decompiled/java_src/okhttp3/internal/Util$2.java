package okhttp3.internal;
// SourceFile: Util.java from classes2.dex
class Util$2 implements java.util.concurrent.ThreadFactory {
    final boolean val$daemon;
    final java.lang.String val$name;

    <init>(java.lang.String, boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: okhttp3.internal.Util$2->val$name:java.lang.String
        // field-ref: okhttp3.internal.Util$2->val$daemon:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public newThread(java.lang.Runnable):java.lang.Thread {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.lang.Thread
        // field-ref: okhttp3.internal.Util$2->val$name:java.lang.String
        // field-ref: okhttp3.internal.Util$2->val$daemon:boolean
        // invoke: java.lang.Thread.<init>(java.lang.Runnable, java.lang.String):void
        // invoke: java.lang.Thread.setDaemon(boolean):void
    }
}
