package kotlin.concurrent;
// SourceFile: Locks.kt from classes2.dex
public final class LocksKt {
    private static final read(java.util.concurrent.locks.ReentrantReadWriteLock, kotlin.jvm.functions.Function0):java.lang.Object {
        // registers=3, insnsUnits=33, instructions=15, tries=1
        // invoke: java.util.concurrent.locks.ReentrantReadWriteLock.readLock():java.util.concurrent.locks.ReentrantReadWriteLock$ReadLock
        // invoke: java.util.concurrent.locks.ReentrantReadWriteLock$ReadLock.lock():void
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: kotlin.jvm.internal.InlineMarker.finallyStart(int):void
        // invoke: java.util.concurrent.locks.ReentrantReadWriteLock$ReadLock.unlock():void
        // invoke: kotlin.jvm.internal.InlineMarker.finallyEnd(int):void
        // invoke: kotlin.jvm.internal.InlineMarker.finallyStart(int):void
        // invoke: java.util.concurrent.locks.ReentrantReadWriteLock$ReadLock.unlock():void
        // invoke: kotlin.jvm.internal.InlineMarker.finallyEnd(int):void
    }
    private static final withLock(java.util.concurrent.locks.Lock, kotlin.jvm.functions.Function0):java.lang.Object {
        // registers=3, insnsUnits=29, instructions=13, tries=1
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: kotlin.jvm.internal.InlineMarker.finallyStart(int):void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: kotlin.jvm.internal.InlineMarker.finallyEnd(int):void
        // invoke: kotlin.jvm.internal.InlineMarker.finallyStart(int):void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: kotlin.jvm.internal.InlineMarker.finallyEnd(int):void
    }
    private static final write(java.util.concurrent.locks.ReentrantReadWriteLock, kotlin.jvm.functions.Function0):java.lang.Object {
        // registers=6, insnsUnits=77, instructions=40, tries=1
        // invoke: java.util.concurrent.locks.ReentrantReadWriteLock.readLock():java.util.concurrent.locks.ReentrantReadWriteLock$ReadLock
        // invoke: java.util.concurrent.locks.ReentrantReadWriteLock.getWriteHoldCount():int
        // invoke: java.util.concurrent.locks.ReentrantReadWriteLock.getReadHoldCount():int
        // invoke: java.util.concurrent.locks.ReentrantReadWriteLock$ReadLock.unlock():void
        // invoke: java.util.concurrent.locks.ReentrantReadWriteLock.writeLock():java.util.concurrent.locks.ReentrantReadWriteLock$WriteLock
        // invoke: java.util.concurrent.locks.ReentrantReadWriteLock$WriteLock.lock():void
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: kotlin.jvm.internal.InlineMarker.finallyStart(int):void
        // invoke: java.util.concurrent.locks.ReentrantReadWriteLock$ReadLock.lock():void
        // invoke: java.util.concurrent.locks.ReentrantReadWriteLock$WriteLock.unlock():void
        // invoke: kotlin.jvm.internal.InlineMarker.finallyEnd(int):void
        // invoke: kotlin.jvm.internal.InlineMarker.finallyStart(int):void
        // invoke: java.util.concurrent.locks.ReentrantReadWriteLock$ReadLock.lock():void
        // invoke: java.util.concurrent.locks.ReentrantReadWriteLock$WriteLock.unlock():void
        // invoke: kotlin.jvm.internal.InlineMarker.finallyEnd(int):void
    }
}
