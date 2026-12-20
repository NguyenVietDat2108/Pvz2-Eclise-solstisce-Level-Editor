package com.google.android.gms.common.images;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class zag {
    final com.google.android.gms.common.images.zad zaa;
    protected int zab;

    public <init>(android.net.Uri, int):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.android.gms.common.images.zad
        // field-ref: com.google.android.gms.common.images.zag->zab:int
        // field-ref: com.google.android.gms.common.images.zag->zaa:com.google.android.gms.common.images.zad
        // field-ref: com.google.android.gms.common.images.zag->zab:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.images.zad.<init>(android.net.Uri):void
    }
    protected abstract zaa(android.graphics.drawable.Drawable, boolean, boolean, boolean):void {
    }
    final zab(android.content.Context, android.graphics.Bitmap, boolean):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.graphics.drawable.BitmapDrawable
        // invoke: com.google.android.gms.common.internal.Asserts.checkNotNull(java.lang.Object):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.graphics.drawable.BitmapDrawable.<init>(android.content.res.Resources, android.graphics.Bitmap):void
        // invoke: com.google.android.gms.common.images.zag.zaa(android.graphics.drawable.Drawable, boolean, boolean, boolean):void
    }
    final zac(android.content.Context, com.google.android.gms.internal.base.zak, boolean):void {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // field-ref: com.google.android.gms.common.images.zag->zab:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: com.google.android.gms.common.images.zag.zaa(android.graphics.drawable.Drawable, boolean, boolean, boolean):void
    }
}
