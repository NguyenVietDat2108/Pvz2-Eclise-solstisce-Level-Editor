package androidx.room.util;
// SourceFile: CopyLock.java from classes.dex
public class CopyLock {
    private static final java.util.Map sThreadLocks;
    private final java.io.File mCopyLockFile;
    private final boolean mFileLevelLock;
    private java.nio.channels.FileChannel mLockChannel;
    private final java.util.concurrent.locks.Lock mThreadLock;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.HashMap
        // field-ref: androidx.room.util.CopyLock->sThreadLocks:java.util.Map
        // invoke: java.util.HashMap.<init>():void
    }
    public <init>(java.lang.String, java.io.File, boolean):void {
        // registers=6, insnsUnits=40, instructions=18, tries=0
        // const-string: ".lck"
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.room.util.CopyLock->mCopyLockFile:java.io.File
        // field-ref: androidx.room.util.CopyLock->mThreadLock:java.util.concurrent.locks.Lock
        // field-ref: androidx.room.util.CopyLock->mFileLevelLock:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: androidx.room.util.CopyLock.getThreadLock(java.lang.String):java.util.concurrent.locks.Lock
    }
    private static getThreadLock(java.lang.String):java.util.concurrent.locks.Lock {
        // registers=3, insnsUnits=24, instructions=14, tries=1
        // type-ref: java.util.concurrent.locks.Lock
        // type-ref: java.util.concurrent.locks.ReentrantLock
        // field-ref: androidx.room.util.CopyLock->sThreadLocks:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.locks.ReentrantLock.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public lock():void {
        // registers=4, insnsUnits=36, instructions=18, tries=1
        // const-string: "Unable to grab copy lock."
        // type-ref: java.io.FileOutputStream
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.room.util.CopyLock->mThreadLock:java.util.concurrent.locks.Lock
        // field-ref: androidx.room.util.CopyLock->mFileLevelLock:boolean
        // field-ref: androidx.room.util.CopyLock->mCopyLockFile:java.io.File
        // field-ref: androidx.room.util.CopyLock->mLockChannel:java.nio.channels.FileChannel
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.io.FileOutputStream.getChannel():java.nio.channels.FileChannel
        // invoke: java.nio.channels.FileChannel.lock():java.nio.channels.FileLock
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public unlock():void {
        // registers=2, insnsUnits=13, instructions=6, tries=1
        // field-ref: androidx.room.util.CopyLock->mLockChannel:java.nio.channels.FileChannel
        // field-ref: androidx.room.util.CopyLock->mThreadLock:java.util.concurrent.locks.Lock
        // invoke: java.nio.channels.FileChannel.close():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
}
