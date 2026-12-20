package com.google.android.gms.common.images;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class ImageManager$ImageReceiver extends android.os.ResultReceiver {
    final com.google.android.gms.common.images.ImageManager zaa;
    private final android.net.Uri zab;
    private final java.util.ArrayList zac;

    <init>(com.google.android.gms.common.images.ImageManager, android.net.Uri):void {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.base.zap
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.common.images.ImageManager$ImageReceiver->zaa:com.google.android.gms.common.images.ImageManager
        // field-ref: com.google.android.gms.common.images.ImageManager$ImageReceiver->zab:android.net.Uri
        // field-ref: com.google.android.gms.common.images.ImageManager$ImageReceiver->zac:java.util.ArrayList
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.internal.base.zap.<init>(android.os.Looper):void
        // invoke: android.os.ResultReceiver.<init>(android.os.Handler):void
        // invoke: java.util.ArrayList.<init>():void
    }
    static zad(com.google.android.gms.common.images.ImageManager$ImageReceiver):java.util.ArrayList {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.images.ImageManager$ImageReceiver->zac:java.util.ArrayList
    }
    public final onReceiveResult(int, android.os.Bundle):void {
        // registers=6, insnsUnits=27, instructions=13, tries=0
        // const-string: "com.google.android.gms.extra.fileDescriptor"
        // type-ref: android.os.ParcelFileDescriptor
        // type-ref: com.google.android.gms.common.images.zaa
        // field-ref: com.google.android.gms.common.images.ImageManager$ImageReceiver->zaa:com.google.android.gms.common.images.ImageManager
        // field-ref: com.google.android.gms.common.images.ImageManager$ImageReceiver->zaa:com.google.android.gms.common.images.ImageManager
        // field-ref: com.google.android.gms.common.images.ImageManager$ImageReceiver->zab:android.net.Uri
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.gms.common.images.ImageManager.zai(com.google.android.gms.common.images.ImageManager):java.util.concurrent.ExecutorService
        // invoke: com.google.android.gms.common.images.zaa.<init>(com.google.android.gms.common.images.ImageManager, android.net.Uri, android.os.ParcelFileDescriptor):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public final zaa(com.google.android.gms.common.images.zag):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "ImageReceiver.addImageRequest() must be called in the main thread"
        // field-ref: com.google.android.gms.common.images.ImageManager$ImageReceiver->zac:java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Asserts.checkMainThread(java.lang.String):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public final zab(com.google.android.gms.common.images.zag):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "ImageReceiver.removeImageRequest() must be called in the main thread"
        // field-ref: com.google.android.gms.common.images.ImageManager$ImageReceiver->zac:java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.Asserts.checkMainThread(java.lang.String):void
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
    }
    public final zac():void {
        // registers=4, insnsUnits=40, instructions=18, tries=0
        // const-string: "com.google.android.gms.common.images.LOAD_IMAGE"
        // const-string: "com.google.android.gms"
        // const-string: "com.google.android.gms.extras.uri"
        // const-string: "com.google.android.gms.extras.resultReceiver"
        // const-string: "com.google.android.gms.extras.priority"
        // type-ref: android.content.Intent
        // field-ref: com.google.android.gms.common.images.ImageManager$ImageReceiver->zab:android.net.Uri
        // field-ref: com.google.android.gms.common.images.ImageManager$ImageReceiver->zaa:com.google.android.gms.common.images.ImageManager
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: com.google.android.gms.common.images.ImageManager.zac(com.google.android.gms.common.images.ImageManager):android.content.Context
        // invoke: android.content.Context.sendBroadcast(android.content.Intent):void
    }
}
