package androidx.work.impl.utils.futures;
// SourceFile: AbstractFuture.java from classes.dex
public abstract class AbstractFuture implements com.google.common.util.concurrent.ListenableFuture {
    static final androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper ATOMIC_HELPER;
    static final boolean GENERATE_CANCELLATION_CAUSES;
    private static final java.lang.Object NULL;
    private static final long SPIN_THRESHOLD_NANOS;
    private static final java.util.logging.Logger log;
    androidx.work.impl.utils.futures.AbstractFuture$Listener listeners;
    java.lang.Object value;
    androidx.work.impl.utils.futures.AbstractFuture$Waiter waiters;

    static <clinit>():void {
        // registers=8, insnsUnits=107, instructions=54, tries=1
        // const-string: "guava.concurrent.generate_cancellation_cause"
        // const-string: "false"
        // const-string: "thread"
        // const-string: "next"
        // const-string: "waiters"
        // const-string: "listeners"
        // const-string: "value"
        // const-string: "SafeAtomicHelper is broken!"
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$SafeAtomicHelper
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // type-ref: java.lang.Thread
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Listener
        // type-ref: java.lang.Object
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$SynchronizedHelper
        // type-ref: java.util.concurrent.locks.LockSupport
        // type-ref: java.lang.Object
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->GENERATE_CANCELLATION_CAUSES:boolean
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->log:java.util.logging.Logger
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->ATOMIC_HELPER:androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->log:java.util.logging.Logger
        // field-ref: java.util.logging.Level->SEVERE:java.util.logging.Level
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->NULL:java.lang.Object
        // invoke: java.lang.System.getProperty(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.Boolean.parseBoolean(java.lang.String):boolean
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.logging.Logger.getLogger(java.lang.String):java.util.logging.Logger
        // invoke: java.util.concurrent.atomic.AtomicReferenceFieldUpdater.newUpdater(java.lang.Class, java.lang.Class, java.lang.String):java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // invoke: java.util.concurrent.atomic.AtomicReferenceFieldUpdater.newUpdater(java.lang.Class, java.lang.Class, java.lang.String):java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // invoke: java.util.concurrent.atomic.AtomicReferenceFieldUpdater.newUpdater(java.lang.Class, java.lang.Class, java.lang.String):java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // invoke: java.util.concurrent.atomic.AtomicReferenceFieldUpdater.newUpdater(java.lang.Class, java.lang.Class, java.lang.String):java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // invoke: java.util.concurrent.atomic.AtomicReferenceFieldUpdater.newUpdater(java.lang.Class, java.lang.Class, java.lang.String):java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$SafeAtomicHelper.<init>(java.util.concurrent.atomic.AtomicReferenceFieldUpdater, java.util.concurrent.atomic.AtomicReferenceFieldUpdater, java.util.concurrent.atomic.AtomicReferenceFieldUpdater, java.util.concurrent.atomic.AtomicReferenceFieldUpdater, java.util.concurrent.atomic.AtomicReferenceFieldUpdater):void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$SynchronizedHelper.<init>():void
        // invoke: java.util.logging.Logger.log(java.util.logging.Level, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.Object.<init>():void
    }
    protected <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private addDoneString(java.lang.StringBuilder):void {
        // registers=5, insnsUnits=64, instructions=30, tries=1
        // const-string: "]"
        // const-string: "SUCCESS, result=["
        // const-string: "UNKNOWN, cause=["
        // const-string: " thrown from get()]"
        // const-string: "CANCELLED"
        // const-string: "FAILURE, cause=["
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.getUninterruptibly(java.util.concurrent.Future):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.userObjectToString(java.lang.Object):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.ExecutionException.getCause():java.lang.Throwable
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    private static cancellationExceptionWithCause(java.lang.String, java.lang.Throwable):java.util.concurrent.CancellationException {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: java.util.concurrent.CancellationException
        // invoke: java.util.concurrent.CancellationException.<init>(java.lang.String):void
        // invoke: java.util.concurrent.CancellationException.initCause(java.lang.Throwable):java.lang.Throwable
    }
    static checkNotNull(java.lang.Object):java.lang.Object {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    private clearListeners(androidx.work.impl.utils.futures.AbstractFuture$Listener):androidx.work.impl.utils.futures.AbstractFuture$Listener {
        // registers=6, insnsUnits=25, instructions=16, tries=0
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->listeners:androidx.work.impl.utils.futures.AbstractFuture$Listener
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->ATOMIC_HELPER:androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Listener->TOMBSTONE:androidx.work.impl.utils.futures.AbstractFuture$Listener
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Listener->next:androidx.work.impl.utils.futures.AbstractFuture$Listener
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Listener->next:androidx.work.impl.utils.futures.AbstractFuture$Listener
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper.casListeners(androidx.work.impl.utils.futures.AbstractFuture, androidx.work.impl.utils.futures.AbstractFuture$Listener, androidx.work.impl.utils.futures.AbstractFuture$Listener):boolean
    }
    static complete(androidx.work.impl.utils.futures.AbstractFuture):void {
        // registers=5, insnsUnits=52, instructions=27, tries=0
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Listener->next:androidx.work.impl.utils.futures.AbstractFuture$Listener
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Listener->task:java.lang.Runnable
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture->owner:androidx.work.impl.utils.futures.AbstractFuture
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->value:java.lang.Object
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture->future:com.google.common.util.concurrent.ListenableFuture
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->ATOMIC_HELPER:androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Listener->executor:java.util.concurrent.Executor
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.releaseWaiters():void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.afterDone():void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.clearListeners(androidx.work.impl.utils.futures.AbstractFuture$Listener):androidx.work.impl.utils.futures.AbstractFuture$Listener
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.getFutureValue(com.google.common.util.concurrent.ListenableFuture):java.lang.Object
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper.casValue(androidx.work.impl.utils.futures.AbstractFuture, java.lang.Object, java.lang.Object):boolean
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.executeListener(java.lang.Runnable, java.util.concurrent.Executor):void
    }
    private static executeListener(java.lang.Runnable, java.util.concurrent.Executor):void {
        // registers=7, insnsUnits=38, instructions=17, tries=1
        // const-string: "RuntimeException while executing runnable "
        // const-string: " with executor "
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->log:java.util.logging.Logger
        // field-ref: java.util.logging.Level->SEVERE:java.util.logging.Level
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.logging.Logger.log(java.util.logging.Level, java.lang.String, java.lang.Throwable):void
    }
    private getDoneValue(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=35, instructions=19, tries=0
        // const-string: "Task was cancelled."
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Failure
        // type-ref: java.util.concurrent.ExecutionException
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Failure
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->NULL:java.lang.Object
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Failure->exception:java.lang.Throwable
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation->cause:java.lang.Throwable
        // invoke: java.util.concurrent.ExecutionException.<init>(java.lang.Throwable):void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.cancellationExceptionWithCause(java.lang.String, java.lang.Throwable):java.util.concurrent.CancellationException
    }
    static getFutureValue(com.google.common.util.concurrent.ListenableFuture):java.lang.Object {
        // registers=6, insnsUnits=113, instructions=59, tries=1
        // const-string: "get() threw CancellationException, despite reporting isCancelled() == false: "
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Failure
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Failure
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Failure
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->value:java.lang.Object
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation->wasInterrupted:boolean
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation->cause:java.lang.Throwable
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation->cause:java.lang.Throwable
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation->CAUSELESS_CANCELLED:androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->GENERATE_CANCELLATION_CAUSES:boolean
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation->CAUSELESS_CANCELLED:androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->NULL:java.lang.Object
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$Cancellation.<init>(boolean, java.lang.Throwable):void
        // invoke: com.google.common.util.concurrent.ListenableFuture.isCancelled():boolean
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.getUninterruptibly(java.util.concurrent.Future):java.lang.Object
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$Failure.<init>(java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$Failure.<init>(java.lang.Throwable):void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$Cancellation.<init>(boolean, java.lang.Throwable):void
        // invoke: java.util.concurrent.ExecutionException.getCause():java.lang.Throwable
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$Failure.<init>(java.lang.Throwable):void
    }
    private static getUninterruptibly(java.util.concurrent.Future):java.lang.Object {
        // registers=2, insnsUnits=28, instructions=16, tries=1
        // invoke: java.util.concurrent.Future.get():java.lang.Object
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
    }
    private releaseWaiters():void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->waiters:androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->ATOMIC_HELPER:androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter->TOMBSTONE:androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter->next:androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper.casWaiters(androidx.work.impl.utils.futures.AbstractFuture, androidx.work.impl.utils.futures.AbstractFuture$Waiter, androidx.work.impl.utils.futures.AbstractFuture$Waiter):boolean
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$Waiter.unpark():void
    }
    private removeWaiter(androidx.work.impl.utils.futures.AbstractFuture$Waiter):void {
        // registers=6, insnsUnits=42, instructions=26, tries=0
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter->thread:java.lang.Thread
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->waiters:androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter->TOMBSTONE:androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter->next:androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter->thread:java.lang.Thread
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter->next:androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter->thread:java.lang.Thread
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->ATOMIC_HELPER:androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper.casWaiters(androidx.work.impl.utils.futures.AbstractFuture, androidx.work.impl.utils.futures.AbstractFuture$Waiter, androidx.work.impl.utils.futures.AbstractFuture$Waiter):boolean
    }
    private userObjectToString(java.lang.Object):java.lang.String {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // const-string: "this future"
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
    }
    public final addListener(java.lang.Runnable, java.util.concurrent.Executor):void {
        // registers=6, insnsUnits=38, instructions=18, tries=0
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Listener
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->listeners:androidx.work.impl.utils.futures.AbstractFuture$Listener
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Listener->TOMBSTONE:androidx.work.impl.utils.futures.AbstractFuture$Listener
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Listener->next:androidx.work.impl.utils.futures.AbstractFuture$Listener
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->ATOMIC_HELPER:androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->listeners:androidx.work.impl.utils.futures.AbstractFuture$Listener
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Listener->TOMBSTONE:androidx.work.impl.utils.futures.AbstractFuture$Listener
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$Listener.<init>(java.lang.Runnable, java.util.concurrent.Executor):void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper.casListeners(androidx.work.impl.utils.futures.AbstractFuture, androidx.work.impl.utils.futures.AbstractFuture$Listener, androidx.work.impl.utils.futures.AbstractFuture$Listener):boolean
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.executeListener(java.lang.Runnable, java.util.concurrent.Executor):void
    }
    protected afterDone():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final cancel(boolean):boolean {
        // registers=9, insnsUnits=99, instructions=58, tries=0
        // const-string: "Future.cancel() was called."
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // type-ref: java.util.concurrent.CancellationException
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->value:java.lang.Object
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->GENERATE_CANCELLATION_CAUSES:boolean
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation->CAUSELESS_INTERRUPTED:androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation->CAUSELESS_CANCELLED:androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->ATOMIC_HELPER:androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture->future:com.google.common.util.concurrent.ListenableFuture
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->value:java.lang.Object
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->value:java.lang.Object
        // invoke: java.util.concurrent.CancellationException.<init>(java.lang.String):void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$Cancellation.<init>(boolean, java.lang.Throwable):void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper.casValue(androidx.work.impl.utils.futures.AbstractFuture, java.lang.Object, java.lang.Object):boolean
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.interruptTask():void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.complete(androidx.work.impl.utils.futures.AbstractFuture):void
        // invoke: com.google.common.util.concurrent.ListenableFuture.cancel(boolean):boolean
    }
    public final get():java.lang.Object {
        // registers=7, insnsUnits=105, instructions=59, tries=0
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture
        // type-ref: java.lang.InterruptedException
        // type-ref: java.lang.InterruptedException
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->value:java.lang.Object
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->waiters:androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter->TOMBSTONE:androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->ATOMIC_HELPER:androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->value:java.lang.Object
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->waiters:androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter->TOMBSTONE:androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->value:java.lang.Object
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.getDoneValue(java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$Waiter.<init>():void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$Waiter.setNext(androidx.work.impl.utils.futures.AbstractFuture$Waiter):void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper.casWaiters(androidx.work.impl.utils.futures.AbstractFuture, androidx.work.impl.utils.futures.AbstractFuture$Waiter, androidx.work.impl.utils.futures.AbstractFuture$Waiter):boolean
        // invoke: java.util.concurrent.locks.LockSupport.park(java.lang.Object):void
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.getDoneValue(java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.removeWaiter(androidx.work.impl.utils.futures.AbstractFuture$Waiter):void
        // invoke: java.lang.InterruptedException.<init>():void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.getDoneValue(java.lang.Object):java.lang.Object
        // invoke: java.lang.InterruptedException.<init>():void
    }
    public final get(long, java.util.concurrent.TimeUnit):java.lang.Object {
        // registers=23, insnsUnits=440, instructions=216, tries=0
        // const-string: "Waited "
        // const-string: " "
        // const-string: " (plus "
        // const-string: ","
        // const-string: " nanoseconds "
        // const-string: "delay)"
        // const-string: " but future completed as timeout expired"
        // const-string: " for "
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture
        // type-ref: java.lang.InterruptedException
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture
        // type-ref: java.lang.InterruptedException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.concurrent.TimeoutException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.concurrent.TimeoutException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.InterruptedException
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->value:java.lang.Object
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->waiters:androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter->TOMBSTONE:androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->ATOMIC_HELPER:androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->value:java.lang.Object
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->waiters:androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter->TOMBSTONE:androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->value:java.lang.Object
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->value:java.lang.Object
        // field-ref: java.util.Locale->ROOT:java.util.Locale
        // field-ref: java.util.Locale->ROOT:java.util.Locale
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // invoke: java.util.concurrent.TimeUnit.toNanos(long):long
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.getDoneValue(java.lang.Object):java.lang.Object
        // invoke: java.lang.System.nanoTime():long
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$Waiter.<init>():void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$Waiter.setNext(androidx.work.impl.utils.futures.AbstractFuture$Waiter):void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper.casWaiters(androidx.work.impl.utils.futures.AbstractFuture, androidx.work.impl.utils.futures.AbstractFuture$Waiter, androidx.work.impl.utils.futures.AbstractFuture$Waiter):boolean
        // invoke: java.util.concurrent.locks.LockSupport.parkNanos(java.lang.Object, long):void
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.getDoneValue(java.lang.Object):java.lang.Object
        // invoke: java.lang.System.nanoTime():long
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.removeWaiter(androidx.work.impl.utils.futures.AbstractFuture$Waiter):void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.removeWaiter(androidx.work.impl.utils.futures.AbstractFuture$Waiter):void
        // invoke: java.lang.InterruptedException.<init>():void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.getDoneValue(java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.getDoneValue(java.lang.Object):java.lang.Object
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: java.lang.System.nanoTime():long
        // invoke: java.lang.InterruptedException.<init>():void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.toString():java.lang.String
        // invoke: java.util.concurrent.TimeUnit.toString():java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.TimeUnit.toString():java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.concurrent.TimeUnit.convert(long, java.util.concurrent.TimeUnit):long
        // invoke: java.util.concurrent.TimeUnit.toNanos(long):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.isDone():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.concurrent.TimeoutException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.concurrent.TimeoutException.<init>(java.lang.String):void
        // invoke: java.lang.InterruptedException.<init>():void
    }
    protected interruptTask():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final isCancelled():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->value:java.lang.Object
    }
    public final isDone():boolean {
        // registers=4, insnsUnits=13, instructions=10, tries=0
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->value:java.lang.Object
    }
    final maybePropagateCancellationTo(java.util.concurrent.Future):void {
        // registers=4, insnsUnits=20, instructions=12, tries=0
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.isCancelled():boolean
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.wasInterrupted():boolean
        // invoke: java.util.concurrent.Future.cancel(boolean):boolean
    }
    protected pendingToString():java.lang.String {
        // registers=4, insnsUnits=75, instructions=36, tries=0
        // const-string: "setFuture=["
        // const-string: "]"
        // const-string: "remaining delay=["
        // const-string: " ms]"
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture
        // type-ref: java.util.concurrent.ScheduledFuture
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.concurrent.ScheduledFuture
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->value:java.lang.Object
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture->future:com.google.common.util.concurrent.ListenableFuture
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.userObjectToString(java.lang.Object):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.ScheduledFuture.getDelay(java.util.concurrent.TimeUnit):long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    protected set(java.lang.Object):boolean {
        // registers=4, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->NULL:java.lang.Object
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->ATOMIC_HELPER:androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper.casValue(androidx.work.impl.utils.futures.AbstractFuture, java.lang.Object, java.lang.Object):boolean
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.complete(androidx.work.impl.utils.futures.AbstractFuture):void
    }
    protected setException(java.lang.Throwable):boolean {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Failure
        // type-ref: java.lang.Throwable
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->ATOMIC_HELPER:androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$Failure.<init>(java.lang.Throwable):void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper.casValue(androidx.work.impl.utils.futures.AbstractFuture, java.lang.Object, java.lang.Object):boolean
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.complete(androidx.work.impl.utils.futures.AbstractFuture):void
    }
    protected setFuture(com.google.common.util.concurrent.ListenableFuture):boolean {
        // registers=7, insnsUnits=81, instructions=42, tries=2
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Failure
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->value:java.lang.Object
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->ATOMIC_HELPER:androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->ATOMIC_HELPER:androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper
        // field-ref: androidx.work.impl.utils.futures.DirectExecutor->INSTANCE:androidx.work.impl.utils.futures.DirectExecutor
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Failure->FALLBACK_INSTANCE:androidx.work.impl.utils.futures.AbstractFuture$Failure
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->ATOMIC_HELPER:androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->value:java.lang.Object
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation->wasInterrupted:boolean
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.common.util.concurrent.ListenableFuture.isDone():boolean
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.getFutureValue(com.google.common.util.concurrent.ListenableFuture):java.lang.Object
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper.casValue(androidx.work.impl.utils.futures.AbstractFuture, java.lang.Object, java.lang.Object):boolean
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.complete(androidx.work.impl.utils.futures.AbstractFuture):void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$SetFuture.<init>(androidx.work.impl.utils.futures.AbstractFuture, com.google.common.util.concurrent.ListenableFuture):void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper.casValue(androidx.work.impl.utils.futures.AbstractFuture, java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.common.util.concurrent.ListenableFuture.addListener(java.lang.Runnable, java.util.concurrent.Executor):void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$Failure.<init>(java.lang.Throwable):void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper.casValue(androidx.work.impl.utils.futures.AbstractFuture, java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.common.util.concurrent.ListenableFuture.cancel(boolean):boolean
    }
    public toString():java.lang.String {
        // registers=6, insnsUnits=111, instructions=52, tries=1
        // const-string: "[status="
        // const-string: "]"
        // const-string: "CANCELLED"
        // const-string: "Exception thrown from implementation: "
        // const-string: "PENDING, info=["
        // const-string: "PENDING"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.isCancelled():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.isDone():boolean
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.addDoneString(java.lang.StringBuilder):void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.pendingToString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.isDone():boolean
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.addDoneString(java.lang.StringBuilder):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    protected final wasInterrupted():boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->value:java.lang.Object
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation->wasInterrupted:boolean
    }
}
