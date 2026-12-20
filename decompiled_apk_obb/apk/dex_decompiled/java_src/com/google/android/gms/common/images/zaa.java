package com.google.android.gms.common.images;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zaa implements java.lang.Runnable {
    final com.google.android.gms.common.images.ImageManager zaa;
    private final android.net.Uri zab;
    private final android.os.ParcelFileDescriptor zac;

    public <init>(com.google.android.gms.common.images.ImageManager, android.net.Uri, android.os.ParcelFileDescriptor):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.images.zaa->zaa:com.google.android.gms.common.images.ImageManager
        // field-ref: com.google.android.gms.common.images.zaa->zab:android.net.Uri
        // field-ref: com.google.android.gms.common.images.zaa->zac:android.os.ParcelFileDescriptor
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=13, insnsUnits=145, instructions=74, tries=3
        // const-string: "LoadBitmapFromDiskRunnable can't be executed in the main thread"
        // const-string: "ImageManager"
        // const-string: "OOM while loading bitmap for uri: "
        // const-string: "closed failed"
        // const-string: "Latch interrupted while posting "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.concurrent.CountDownLatch
        // type-ref: com.google.android.gms.common.images.zac
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.images.zaa->zac:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.common.images.zaa->zab:android.net.Uri
        // field-ref: com.google.android.gms.common.images.zaa->zac:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.common.images.zaa->zaa:com.google.android.gms.common.images.ImageManager
        // field-ref: com.google.android.gms.common.images.zaa->zaa:com.google.android.gms.common.images.ImageManager
        // field-ref: com.google.android.gms.common.images.zaa->zab:android.net.Uri
        // field-ref: com.google.android.gms.common.images.zaa->zab:android.net.Uri
        // invoke: com.google.android.gms.common.internal.Asserts.checkNotMainThread(java.lang.String):void
        // invoke: android.os.ParcelFileDescriptor.getFileDescriptor():java.io.FileDescriptor
        // invoke: android.graphics.BitmapFactory.decodeFileDescriptor(java.io.FileDescriptor):android.graphics.Bitmap
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.os.ParcelFileDescriptor.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
        // invoke: com.google.android.gms.common.images.ImageManager.zaj(com.google.android.gms.common.images.ImageManager):android.os.Handler
        // invoke: com.google.android.gms.common.images.zac.<init>(com.google.android.gms.common.images.ImageManager, android.net.Uri, android.graphics.Bitmap, boolean, java.util.concurrent.CountDownLatch):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: java.util.concurrent.CountDownLatch.await():void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
}
