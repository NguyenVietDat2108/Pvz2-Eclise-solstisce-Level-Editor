package com.google.android.gms.common.images;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class ImageManager {
    private static final java.lang.Object zaa;
    private static java.util.HashSet zab;
    private static com.google.android.gms.common.images.ImageManager zac;
    private final android.content.Context zad;
    private final android.os.Handler zae;
    private final java.util.concurrent.ExecutorService zaf;
    private final com.google.android.gms.internal.base.zak zag;
    private final java.util.Map zah;
    private final java.util.Map zai;
    private final java.util.Map zaj;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.util.HashSet
        // field-ref: com.google.android.gms.common.images.ImageManager->zaa:java.lang.Object
        // field-ref: com.google.android.gms.common.images.ImageManager->zab:java.util.HashSet
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
    }
    private <init>(android.content.Context, boolean):void {
        // registers=4, insnsUnits=61, instructions=29, tries=0
        // type-ref: com.google.android.gms.internal.base.zap
        // type-ref: com.google.android.gms.internal.base.zak
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.common.images.ImageManager->zad:android.content.Context
        // field-ref: com.google.android.gms.common.images.ImageManager->zae:android.os.Handler
        // field-ref: com.google.android.gms.common.images.ImageManager->zaf:java.util.concurrent.ExecutorService
        // field-ref: com.google.android.gms.common.images.ImageManager->zag:com.google.android.gms.internal.base.zak
        // field-ref: com.google.android.gms.common.images.ImageManager->zah:java.util.Map
        // field-ref: com.google.android.gms.common.images.ImageManager->zai:java.util.Map
        // field-ref: com.google.android.gms.common.images.ImageManager->zaj:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.internal.base.zap.<init>(android.os.Looper):void
        // invoke: com.google.android.gms.internal.base.zao.zaa():com.google.android.gms.internal.base.zal
        // invoke: com.google.android.gms.internal.base.zal.zaa(int, int):java.util.concurrent.ExecutorService
        // invoke: com.google.android.gms.internal.base.zak.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public static create(android.content.Context):com.google.android.gms.common.images.ImageManager {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.android.gms.common.images.ImageManager
        // field-ref: com.google.android.gms.common.images.ImageManager->zac:com.google.android.gms.common.images.ImageManager
        // field-ref: com.google.android.gms.common.images.ImageManager->zac:com.google.android.gms.common.images.ImageManager
        // field-ref: com.google.android.gms.common.images.ImageManager->zac:com.google.android.gms.common.images.ImageManager
        // invoke: com.google.android.gms.common.images.ImageManager.<init>(android.content.Context, boolean):void
    }
    static zab(com.google.android.gms.common.images.ImageManager):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.images.ImageManager->zah:java.util.Map
    }
    static zac(com.google.android.gms.common.images.ImageManager):android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.images.ImageManager->zad:android.content.Context
    }
    static zad(com.google.android.gms.common.images.ImageManager):com.google.android.gms.internal.base.zak {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.images.ImageManager->zag:com.google.android.gms.internal.base.zak
    }
    static zae(com.google.android.gms.common.images.ImageManager):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.images.ImageManager->zaj:java.util.Map
    }
    static zaf(com.google.android.gms.common.images.ImageManager):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.images.ImageManager->zai:java.util.Map
    }
    static zag():java.lang.Object {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.images.ImageManager->zaa:java.lang.Object
    }
    static zah():java.util.HashSet {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.images.ImageManager->zab:java.util.HashSet
    }
    static zai(com.google.android.gms.common.images.ImageManager):java.util.concurrent.ExecutorService {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.images.ImageManager->zaf:java.util.concurrent.ExecutorService
    }
    static zaj(com.google.android.gms.common.images.ImageManager):android.os.Handler {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.images.ImageManager->zae:android.os.Handler
    }
    public loadImage(android.widget.ImageView, int):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.images.zae
        // invoke: com.google.android.gms.common.images.zae.<init>(android.widget.ImageView, int):void
        // invoke: com.google.android.gms.common.images.ImageManager.zaa(com.google.android.gms.common.images.zag):void
    }
    public loadImage(android.widget.ImageView, android.net.Uri):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.images.zae
        // invoke: com.google.android.gms.common.images.zae.<init>(android.widget.ImageView, android.net.Uri):void
        // invoke: com.google.android.gms.common.images.ImageManager.zaa(com.google.android.gms.common.images.zag):void
    }
    public loadImage(android.widget.ImageView, android.net.Uri, int):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.images.zae
        // field-ref: com.google.android.gms.common.images.zag->zab:int
        // invoke: com.google.android.gms.common.images.zae.<init>(android.widget.ImageView, android.net.Uri):void
        // invoke: com.google.android.gms.common.images.ImageManager.zaa(com.google.android.gms.common.images.zag):void
    }
    public loadImage(com.google.android.gms.common.images.ImageManager$OnImageLoadedListener, android.net.Uri):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.images.zaf
        // invoke: com.google.android.gms.common.images.zaf.<init>(com.google.android.gms.common.images.ImageManager$OnImageLoadedListener, android.net.Uri):void
        // invoke: com.google.android.gms.common.images.ImageManager.zaa(com.google.android.gms.common.images.zag):void
    }
    public loadImage(com.google.android.gms.common.images.ImageManager$OnImageLoadedListener, android.net.Uri, int):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.images.zaf
        // field-ref: com.google.android.gms.common.images.zag->zab:int
        // invoke: com.google.android.gms.common.images.zaf.<init>(com.google.android.gms.common.images.ImageManager$OnImageLoadedListener, android.net.Uri):void
        // invoke: com.google.android.gms.common.images.ImageManager.zaa(com.google.android.gms.common.images.zag):void
    }
    public final zaa(com.google.android.gms.common.images.zag):void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // const-string: "ImageManager.loadImage() must be called in the main thread"
        // type-ref: com.google.android.gms.common.images.zab
        // invoke: com.google.android.gms.common.internal.Asserts.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.common.images.zab.<init>(com.google.android.gms.common.images.ImageManager, com.google.android.gms.common.images.zag):void
        // invoke: java.lang.Runnable.run():void
    }
}
