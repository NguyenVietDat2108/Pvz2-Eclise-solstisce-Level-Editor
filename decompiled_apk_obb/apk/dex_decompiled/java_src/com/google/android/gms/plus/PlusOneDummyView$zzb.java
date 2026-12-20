package com.google.android.gms.plus;
// from classes2.dex
final class PlusOneDummyView$zzb implements com.google.android.gms.plus.PlusOneDummyView$zzd {
    private android.content.Context mContext;

    private <init>(android.content.Context):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.plus.PlusOneDummyView$zzb->mContext:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    <init>(android.content.Context, com.google.android.gms.plus.zzd):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.plus.PlusOneDummyView$zzb.<init>(android.content.Context):void
    }
    public final getDrawable(int):android.graphics.drawable.Drawable {
        // registers=5, insnsUnits=45, instructions=27, tries=1
        // const-string: "com.google.android.gms"
        // const-string: "ic_plusone_standard"
        // const-string: "ic_plusone_tall"
        // const-string: "ic_plusone_medium"
        // const-string: "ic_plusone_small"
        // const-string: "drawable"
        // field-ref: com.google.android.gms.plus.PlusOneDummyView$zzb->mContext:android.content.Context
        // invoke: android.content.Context.createPackageContext(java.lang.String, int):android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: android.content.res.Resources.getDrawable(int):android.graphics.drawable.Drawable
    }
    public final isValid():boolean {
        // registers=4, insnsUnits=16, instructions=10, tries=1
        // const-string: "com.google.android.gms"
        // field-ref: com.google.android.gms.plus.PlusOneDummyView$zzb->mContext:android.content.Context
        // invoke: android.content.Context.createPackageContext(java.lang.String, int):android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
    }
}
