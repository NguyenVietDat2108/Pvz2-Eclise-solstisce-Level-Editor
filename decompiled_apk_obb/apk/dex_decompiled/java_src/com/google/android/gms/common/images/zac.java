package com.google.android.gms.common.images;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zac implements java.lang.Runnable {
    final com.google.android.gms.common.images.ImageManager zaa;
    private final android.net.Uri zab;
    private final android.graphics.Bitmap zac;
    private final java.util.concurrent.CountDownLatch zad;

    public <init>(com.google.android.gms.common.images.ImageManager, android.net.Uri, android.graphics.Bitmap, boolean, java.util.concurrent.CountDownLatch):void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.images.zac->zaa:com.google.android.gms.common.images.ImageManager
        // field-ref: com.google.android.gms.common.images.zac->zab:android.net.Uri
        // field-ref: com.google.android.gms.common.images.zac->zac:android.graphics.Bitmap
        // field-ref: com.google.android.gms.common.images.zac->zad:java.util.concurrent.CountDownLatch
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=11, insnsUnits=135, instructions=70, tries=1
        // const-string: "OnBitmapLoadedRunnable must be executed in the main thread"
        // type-ref: com.google.android.gms.common.images.ImageManager$ImageReceiver
        // type-ref: com.google.android.gms.common.images.zag
        // type-ref: com.google.android.gms.common.images.zaf
        // field-ref: com.google.android.gms.common.images.zac->zac:android.graphics.Bitmap
        // field-ref: com.google.android.gms.common.images.zac->zaa:com.google.android.gms.common.images.ImageManager
        // field-ref: com.google.android.gms.common.images.zac->zab:android.net.Uri
        // field-ref: com.google.android.gms.common.images.zac->zac:android.graphics.Bitmap
        // field-ref: com.google.android.gms.common.images.zac->zaa:com.google.android.gms.common.images.ImageManager
        // field-ref: com.google.android.gms.common.images.zac->zac:android.graphics.Bitmap
        // field-ref: com.google.android.gms.common.images.zac->zaa:com.google.android.gms.common.images.ImageManager
        // field-ref: com.google.android.gms.common.images.zac->zab:android.net.Uri
        // field-ref: com.google.android.gms.common.images.zac->zaa:com.google.android.gms.common.images.ImageManager
        // field-ref: com.google.android.gms.common.images.zac->zaa:com.google.android.gms.common.images.ImageManager
        // field-ref: com.google.android.gms.common.images.zac->zaa:com.google.android.gms.common.images.ImageManager
        // field-ref: com.google.android.gms.common.images.zac->zad:java.util.concurrent.CountDownLatch
        // field-ref: com.google.android.gms.common.images.zac->zab:android.net.Uri
        // invoke: com.google.android.gms.common.internal.Asserts.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.common.images.ImageManager.zaf(com.google.android.gms.common.images.ImageManager):java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.images.ImageManager$ImageReceiver.zad(com.google.android.gms.common.images.ImageManager$ImageReceiver):java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.images.ImageManager.zac(com.google.android.gms.common.images.ImageManager):android.content.Context
        // invoke: com.google.android.gms.common.images.zag.zab(android.content.Context, android.graphics.Bitmap, boolean):void
        // invoke: com.google.android.gms.common.images.ImageManager.zae(com.google.android.gms.common.images.ImageManager):java.util.Map
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.images.ImageManager.zac(com.google.android.gms.common.images.ImageManager):android.content.Context
        // invoke: com.google.android.gms.common.images.ImageManager.zad(com.google.android.gms.common.images.ImageManager):com.google.android.gms.internal.base.zak
        // invoke: com.google.android.gms.common.images.zag.zac(android.content.Context, com.google.android.gms.internal.base.zak, boolean):void
        // invoke: com.google.android.gms.common.images.ImageManager.zab(com.google.android.gms.common.images.ImageManager):java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
        // invoke: com.google.android.gms.common.images.ImageManager.zag():java.lang.Object
        // invoke: com.google.android.gms.common.images.ImageManager.zah():java.util.HashSet
        // invoke: java.util.HashSet.remove(java.lang.Object):boolean
    }
}
