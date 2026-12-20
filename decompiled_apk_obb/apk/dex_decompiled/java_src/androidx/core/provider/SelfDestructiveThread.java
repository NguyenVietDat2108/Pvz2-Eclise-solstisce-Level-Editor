package androidx.core.provider;
// SourceFile: SelfDestructiveThread.java from classes.dex
public class SelfDestructiveThread {
    private static final int MSG_DESTRUCTION;
    private static final int MSG_INVOKE_RUNNABLE;
    private android.os.Handler$Callback mCallback;
    private final int mDestructAfterMillisec;
    private int mGeneration;
    private android.os.Handler mHandler;
    private final java.lang.Object mLock;
    private final int mPriority;
    private android.os.HandlerThread mThread;
    private final java.lang.String mThreadName;

    public <init>(java.lang.String, int, int):void {
        // registers=5, insnsUnits=27, instructions=13, tries=0
        // type-ref: java.lang.Object
        // type-ref: androidx.core.provider.SelfDestructiveThread$1
        // field-ref: androidx.core.provider.SelfDestructiveThread->mLock:java.lang.Object
        // field-ref: androidx.core.provider.SelfDestructiveThread->mCallback:android.os.Handler$Callback
        // field-ref: androidx.core.provider.SelfDestructiveThread->mThreadName:java.lang.String
        // field-ref: androidx.core.provider.SelfDestructiveThread->mPriority:int
        // field-ref: androidx.core.provider.SelfDestructiveThread->mDestructAfterMillisec:int
        // field-ref: androidx.core.provider.SelfDestructiveThread->mGeneration:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.provider.SelfDestructiveThread$1.<init>(androidx.core.provider.SelfDestructiveThread):void
    }
    private post(java.lang.Runnable):void {
        // registers=7, insnsUnits=62, instructions=33, tries=1
        // type-ref: android.os.HandlerThread
        // type-ref: android.os.Handler
        // field-ref: androidx.core.provider.SelfDestructiveThread->mLock:java.lang.Object
        // field-ref: androidx.core.provider.SelfDestructiveThread->mThread:android.os.HandlerThread
        // field-ref: androidx.core.provider.SelfDestructiveThread->mThreadName:java.lang.String
        // field-ref: androidx.core.provider.SelfDestructiveThread->mPriority:int
        // field-ref: androidx.core.provider.SelfDestructiveThread->mThread:android.os.HandlerThread
        // field-ref: androidx.core.provider.SelfDestructiveThread->mThread:android.os.HandlerThread
        // field-ref: androidx.core.provider.SelfDestructiveThread->mCallback:android.os.Handler$Callback
        // field-ref: androidx.core.provider.SelfDestructiveThread->mHandler:android.os.Handler
        // field-ref: androidx.core.provider.SelfDestructiveThread->mGeneration:int
        // field-ref: androidx.core.provider.SelfDestructiveThread->mGeneration:int
        // field-ref: androidx.core.provider.SelfDestructiveThread->mHandler:android.os.Handler
        // field-ref: androidx.core.provider.SelfDestructiveThread->mHandler:android.os.Handler
        // invoke: android.os.HandlerThread.<init>(java.lang.String, int):void
        // invoke: android.os.HandlerThread.start():void
        // invoke: android.os.HandlerThread.getLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper, android.os.Handler$Callback):void
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Handler.sendMessage(android.os.Message):boolean
    }
    public getGeneration():int {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: androidx.core.provider.SelfDestructiveThread->mLock:java.lang.Object
        // field-ref: androidx.core.provider.SelfDestructiveThread->mGeneration:int
    }
    public isRunning():boolean {
        // registers=3, insnsUnits=15, instructions=12, tries=1
        // field-ref: androidx.core.provider.SelfDestructiveThread->mLock:java.lang.Object
        // field-ref: androidx.core.provider.SelfDestructiveThread->mThread:android.os.HandlerThread
    }
    onDestruction():void {
        // registers=4, insnsUnits=29, instructions=19, tries=1
        // field-ref: androidx.core.provider.SelfDestructiveThread->mLock:java.lang.Object
        // field-ref: androidx.core.provider.SelfDestructiveThread->mHandler:android.os.Handler
        // field-ref: androidx.core.provider.SelfDestructiveThread->mThread:android.os.HandlerThread
        // field-ref: androidx.core.provider.SelfDestructiveThread->mThread:android.os.HandlerThread
        // field-ref: androidx.core.provider.SelfDestructiveThread->mHandler:android.os.Handler
        // invoke: android.os.Handler.hasMessages(int):boolean
        // invoke: android.os.HandlerThread.quit():boolean
    }
    onInvokeRunnable(java.lang.Runnable):void {
        // registers=6, insnsUnits=29, instructions=17, tries=1
        // field-ref: androidx.core.provider.SelfDestructiveThread->mLock:java.lang.Object
        // field-ref: androidx.core.provider.SelfDestructiveThread->mHandler:android.os.Handler
        // field-ref: androidx.core.provider.SelfDestructiveThread->mHandler:android.os.Handler
        // field-ref: androidx.core.provider.SelfDestructiveThread->mDestructAfterMillisec:int
        // invoke: java.lang.Runnable.run():void
        // invoke: android.os.Handler.removeMessages(int):void
        // invoke: android.os.Handler.obtainMessage(int):android.os.Message
        // invoke: android.os.Handler.sendMessageDelayed(android.os.Message, long):boolean
    }
    public postAndReply(java.util.concurrent.Callable, androidx.core.provider.SelfDestructiveThread$ReplyCallback):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.core.provider.SelfDestructiveThread$2
        // invoke: androidx.core.provider.CalleeHandler.create():android.os.Handler
        // invoke: androidx.core.provider.SelfDestructiveThread$2.<init>(androidx.core.provider.SelfDestructiveThread, java.util.concurrent.Callable, android.os.Handler, androidx.core.provider.SelfDestructiveThread$ReplyCallback):void
        // invoke: androidx.core.provider.SelfDestructiveThread.post(java.lang.Runnable):void
    }
    public postAndWait(java.util.concurrent.Callable, int):java.lang.Object {
        // registers=15, insnsUnits=99, instructions=53, tries=5
        // const-string: "timeout"
        // type-ref: java.util.concurrent.locks.ReentrantLock
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: androidx.core.provider.SelfDestructiveThread$3
        // type-ref: java.lang.InterruptedException
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: java.util.concurrent.locks.ReentrantLock.<init>():void
        // invoke: java.util.concurrent.locks.ReentrantLock.newCondition():java.util.concurrent.locks.Condition
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: androidx.core.provider.SelfDestructiveThread$3.<init>(androidx.core.provider.SelfDestructiveThread, java.util.concurrent.atomic.AtomicReference, java.util.concurrent.Callable, java.util.concurrent.locks.ReentrantLock, java.util.concurrent.atomic.AtomicBoolean, java.util.concurrent.locks.Condition):void
        // invoke: androidx.core.provider.SelfDestructiveThread.post(java.lang.Runnable):void
        // invoke: java.util.concurrent.locks.ReentrantLock.lock():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: java.util.concurrent.locks.ReentrantLock.unlock():void
        // invoke: java.util.concurrent.TimeUnit.toNanos(long):long
        // invoke: java.util.concurrent.locks.Condition.awaitNanos(long):long
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: java.util.concurrent.locks.ReentrantLock.unlock():void
        // invoke: java.lang.InterruptedException.<init>(java.lang.String):void
        // invoke: java.util.concurrent.locks.ReentrantLock.unlock():void
    }
}
