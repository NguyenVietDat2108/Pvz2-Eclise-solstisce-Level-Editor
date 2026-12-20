package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
class ImageDownload implements java.io.Closeable {
    private java.io.InputStream connectionInputStream;
    private com.google.android.gms.tasks.Task task;
    private final java.net.URL url;

    private <init>(java.net.URL):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.messaging.ImageDownload->url:java.net.URL
        // invoke: java.lang.Object.<init>():void
    }
    private blockingDownloadBytes():byte[] {
        // registers=7, insnsUnits=117, instructions=57, tries=2
        // const-string: "FirebaseMessaging"
        // const-string: "Downloaded "
        // const-string: " bytes from "
        // const-string: "Image exceeds max size of 1048576"
        // const-string: "Content-Length exceeds max size of 1048576"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // field-ref: com.google.firebase.messaging.ImageDownload->url:java.net.URL
        // field-ref: com.google.firebase.messaging.ImageDownload->connectionInputStream:java.io.InputStream
        // field-ref: com.google.firebase.messaging.ImageDownload->url:java.net.URL
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.URLConnection.getContentLength():int
        // invoke: java.net.URLConnection.getInputStream():java.io.InputStream
        // invoke: com.google.android.gms.internal.firebase_messaging.zzl.zza(java.io.InputStream, long):java.io.InputStream
        // invoke: com.google.android.gms.internal.firebase_messaging.zzl.zzb(java.io.InputStream):byte[]
        // invoke: java.io.InputStream.close():void
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.io.InputStream.close():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public static create(java.lang.String):com.google.firebase.messaging.ImageDownload {
        // registers=4, insnsUnits=48, instructions=25, tries=1
        // const-string: "Not downloading image, bad URL: "
        // const-string: "FirebaseMessaging"
        // type-ref: com.google.firebase.messaging.ImageDownload
        // type-ref: java.net.URL
        // type-ref: java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: com.google.firebase.messaging.ImageDownload.<init>(java.net.URL):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public blockingDownload():android.graphics.Bitmap {
        // registers=5, insnsUnits=103, instructions=51, tries=0
        // const-string: "Starting download of: "
        // const-string: "FirebaseMessaging"
        // const-string: "Successfully downloaded image: "
        // const-string: "Failed to decode image: "
        // type-ref: java.io.IOException
        // field-ref: com.google.firebase.messaging.ImageDownload->url:java.net.URL
        // field-ref: com.google.firebase.messaging.ImageDownload->url:java.net.URL
        // field-ref: com.google.firebase.messaging.ImageDownload->url:java.net.URL
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.ImageDownload.blockingDownloadBytes():byte[]
        // invoke: android.graphics.BitmapFactory.decodeByteArray(byte[], int, int):android.graphics.Bitmap
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public close():void {
        // registers=4, insnsUnits=15, instructions=8, tries=1
        // const-string: "FirebaseMessaging"
        // const-string: "Failed to close the image download stream."
        // field-ref: com.google.firebase.messaging.ImageDownload->connectionInputStream:java.io.InputStream
        // invoke: com.google.android.gms.internal.firebase_messaging.zzm.zza(java.io.InputStream):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getTask():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.gms.tasks.Task
        // field-ref: com.google.firebase.messaging.ImageDownload->task:com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public start(java.util.concurrent.Executor):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.firebase.messaging.ImageDownload$$ExternalSyntheticLambda0
        // field-ref: com.google.firebase.messaging.ImageDownload->task:com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.messaging.ImageDownload$$ExternalSyntheticLambda0.<init>(com.google.firebase.messaging.ImageDownload):void
        // invoke: com.google.android.gms.tasks.Tasks.call(java.util.concurrent.Executor, java.util.concurrent.Callable):com.google.android.gms.tasks.Task
    }
}
