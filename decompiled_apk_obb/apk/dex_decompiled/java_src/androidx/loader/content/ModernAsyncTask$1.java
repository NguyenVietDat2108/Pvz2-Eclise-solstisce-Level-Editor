package androidx.loader.content;
// SourceFile: ModernAsyncTask.java from classes.dex
final class ModernAsyncTask$1 implements java.util.concurrent.ThreadFactory {
    private final java.util.concurrent.atomic.AtomicInteger mCount;

    <init>():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: androidx.loader.content.ModernAsyncTask$1->mCount:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
    }
    public newThread(java.lang.Runnable):java.lang.Thread {
        // registers=5, insnsUnits=29, instructions=13, tries=0
        // const-string: "ModernAsyncTask #"
        // type-ref: java.lang.Thread
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.loader.content.ModernAsyncTask$1->mCount:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.atomic.AtomicInteger.getAndIncrement():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Thread.<init>(java.lang.Runnable, java.lang.String):void
    }
}
