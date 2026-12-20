package com.google.android.gms.common.images;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zae extends com.google.android.gms.common.images.zag {
    private final java.lang.ref.WeakReference zac;

    public <init>(android.widget.ImageView, int):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: android.net.Uri->EMPTY:android.net.Uri
        // field-ref: com.google.android.gms.common.images.zae->zac:java.lang.ref.WeakReference
        // invoke: com.google.android.gms.common.images.zag.<init>(android.net.Uri, int):void
        // invoke: com.google.android.gms.common.internal.Asserts.checkNotNull(java.lang.Object):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public <init>(android.widget.ImageView, android.net.Uri):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.images.zae->zac:java.lang.ref.WeakReference
        // invoke: com.google.android.gms.common.images.zag.<init>(android.net.Uri, int):void
        // invoke: com.google.android.gms.common.internal.Asserts.checkNotNull(java.lang.Object):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=40, instructions=23, tries=0
        // type-ref: com.google.android.gms.common.images.zae
        // type-ref: com.google.android.gms.common.images.zae
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.ImageView
        // field-ref: com.google.android.gms.common.images.zae->zac:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.images.zae->zac:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected final zaa(android.graphics.drawable.Drawable, boolean, boolean, boolean):void {
        // registers=7, insnsUnits=79, instructions=44, tries=0
        // type-ref: android.widget.ImageView
        // type-ref: com.google.android.gms.internal.base.zaj
        // type-ref: com.google.android.gms.internal.base.zaj
        // type-ref: com.google.android.gms.internal.base.zai
        // type-ref: com.google.android.gms.internal.base.zai
        // type-ref: com.google.android.gms.internal.base.zai
        // type-ref: com.google.android.gms.internal.base.zaj
        // type-ref: com.google.android.gms.internal.base.zai
        // type-ref: com.google.android.gms.internal.base.zaj
        // field-ref: com.google.android.gms.common.images.zae->zac:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.widget.ImageView.getDrawable():android.graphics.drawable.Drawable
        // invoke: com.google.android.gms.internal.base.zai.zab():android.graphics.drawable.Drawable
        // invoke: com.google.android.gms.internal.base.zai.<init>(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: com.google.android.gms.internal.base.zai.zac(int):void
    }
}
