package kotlin.concurrent;
// SourceFile: Thread.kt from classes2.dex
public final class ThreadsKt {
    private static final getOrSet(java.lang.ThreadLocal, kotlin.jvm.functions.Function0):java.lang.Object {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
    }
    public static final thread(boolean, boolean, java.lang.ClassLoader, java.lang.String, int, kotlin.jvm.functions.Function0):java.lang.Thread {
        // registers=7, insnsUnits=39, instructions=17, tries=0
        // const-string: "block"
        // type-ref: kotlin.concurrent.ThreadsKt$thread$thread$1
        // type-ref: java.lang.Thread
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.concurrent.ThreadsKt$thread$thread$1.<init>(kotlin.jvm.functions.Function0):void
        // invoke: kotlin.concurrent.ThreadsKt$thread$thread$1.setDaemon(boolean):void
        // invoke: kotlin.concurrent.ThreadsKt$thread$thread$1.setPriority(int):void
        // invoke: kotlin.concurrent.ThreadsKt$thread$thread$1.setName(java.lang.String):void
        // invoke: kotlin.concurrent.ThreadsKt$thread$thread$1.setContextClassLoader(java.lang.ClassLoader):void
        // invoke: kotlin.concurrent.ThreadsKt$thread$thread$1.start():void
    }
    public static thread$default(boolean, boolean, java.lang.ClassLoader, java.lang.String, int, kotlin.jvm.functions.Function0, int, java.lang.Object):java.lang.Thread {
        // registers=14, insnsUnits=47, instructions=33, tries=0
        // type-ref: java.lang.ClassLoader
        // type-ref: java.lang.String
        // invoke: kotlin.concurrent.ThreadsKt.thread(boolean, boolean, java.lang.ClassLoader, java.lang.String, int, kotlin.jvm.functions.Function0):java.lang.Thread
    }
}
