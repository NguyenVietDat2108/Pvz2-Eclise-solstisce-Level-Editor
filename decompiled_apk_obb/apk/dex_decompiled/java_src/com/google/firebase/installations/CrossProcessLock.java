package com.google.firebase.installations;
// SourceFile: CrossProcessLock.java from classes2.dex
class CrossProcessLock {
    private static final java.lang.String TAG;
    private final java.nio.channels.FileChannel channel;
    private final java.nio.channels.FileLock lock;

    private <init>(java.nio.channels.FileChannel, java.nio.channels.FileLock):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.installations.CrossProcessLock->channel:java.nio.channels.FileChannel
        // field-ref: com.google.firebase.installations.CrossProcessLock->lock:java.nio.channels.FileLock
        // invoke: java.lang.Object.<init>():void
    }
    static acquire(android.content.Context, java.lang.String):com.google.firebase.installations.CrossProcessLock {
        // registers=6, insnsUnits=71, instructions=45, tries=5
        // const-string: "rw"
        // const-string: "CrossProcessLock"
        // const-string: "encountered error while creating and acquiring the lock, ignoring"
        // type-ref: java.io.File
        // type-ref: java.io.RandomAccessFile
        // type-ref: com.google.firebase.installations.CrossProcessLock
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.RandomAccessFile.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.RandomAccessFile.getChannel():java.nio.channels.FileChannel
        // invoke: java.nio.channels.FileChannel.lock():java.nio.channels.FileLock
        // invoke: com.google.firebase.installations.CrossProcessLock.<init>(java.nio.channels.FileChannel, java.nio.channels.FileLock):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.nio.channels.FileLock.release():void
        // invoke: java.nio.channels.FileChannel.close():void
    }
    releaseAndClose():void {
        // registers=4, insnsUnits=20, instructions=10, tries=1
        // const-string: "CrossProcessLock"
        // const-string: "encountered error while releasing, ignoring"
        // field-ref: com.google.firebase.installations.CrossProcessLock->lock:java.nio.channels.FileLock
        // field-ref: com.google.firebase.installations.CrossProcessLock->channel:java.nio.channels.FileChannel
        // invoke: java.nio.channels.FileLock.release():void
        // invoke: java.nio.channels.FileChannel.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
