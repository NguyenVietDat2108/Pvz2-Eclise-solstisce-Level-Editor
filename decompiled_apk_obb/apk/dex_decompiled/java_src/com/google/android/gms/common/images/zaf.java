package com.google.android.gms.common.images;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zaf extends com.google.android.gms.common.images.zag {
    private final java.lang.ref.WeakReference zac;

    public <init>(com.google.android.gms.common.images.ImageManager$OnImageLoadedListener, android.net.Uri):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.images.zaf->zac:java.lang.ref.WeakReference
        // invoke: com.google.android.gms.common.images.zag.<init>(android.net.Uri, int):void
        // invoke: com.google.android.gms.common.internal.Asserts.checkNotNull(java.lang.Object):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=50, instructions=28, tries=0
        // type-ref: com.google.android.gms.common.images.zaf
        // type-ref: com.google.android.gms.common.images.zaf
        // type-ref: com.google.android.gms.common.images.ImageManager$OnImageLoadedListener
        // type-ref: com.google.android.gms.common.images.ImageManager$OnImageLoadedListener
        // field-ref: com.google.android.gms.common.images.zaf->zac:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.images.zaf->zac:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.images.zaf->zaa:com.google.android.gms.common.images.zad
        // field-ref: com.google.android.gms.common.images.zaf->zaa:com.google.android.gms.common.images.zad
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.common.images.zaf->zaa:com.google.android.gms.common.images.zad
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    protected final zaa(android.graphics.drawable.Drawable, boolean, boolean, boolean):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.google.android.gms.common.images.ImageManager$OnImageLoadedListener
        // field-ref: com.google.android.gms.common.images.zaf->zac:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.images.zaf->zaa:com.google.android.gms.common.images.zad
        // field-ref: com.google.android.gms.common.images.zad->zaa:android.net.Uri
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.common.images.ImageManager$OnImageLoadedListener.onImageLoaded(android.net.Uri, android.graphics.drawable.Drawable, boolean):void
    }
}
