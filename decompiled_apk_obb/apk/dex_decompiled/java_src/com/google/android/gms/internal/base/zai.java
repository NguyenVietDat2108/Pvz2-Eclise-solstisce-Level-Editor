package com.google.android.gms.internal.base;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes2.dex
public final class zai extends android.graphics.drawable.Drawable implements android.graphics.drawable.Drawable$Callback {
    private int zaa;
    private long zab;
    private int zac;
    private int zad;
    private int zae;
    private int zaf;
    private boolean zag;
    private boolean zah;
    private com.google.android.gms.internal.base.zah zai;
    private android.graphics.drawable.Drawable zaj;
    private android.graphics.drawable.Drawable zak;
    private boolean zal;
    private boolean zam;
    private boolean zan;
    private int zao;

    public <init>(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void {
        // registers=5, insnsUnits=49, instructions=25, tries=0
        // field-ref: com.google.android.gms.internal.base.zai->zaj:android.graphics.drawable.Drawable
        // field-ref: com.google.android.gms.internal.base.zai->zai:com.google.android.gms.internal.base.zah
        // field-ref: com.google.android.gms.internal.base.zah->zab:int
        // field-ref: com.google.android.gms.internal.base.zah->zab:int
        // field-ref: com.google.android.gms.internal.base.zai->zak:android.graphics.drawable.Drawable
        // field-ref: com.google.android.gms.internal.base.zai->zai:com.google.android.gms.internal.base.zah
        // field-ref: com.google.android.gms.internal.base.zah->zab:int
        // field-ref: com.google.android.gms.internal.base.zah->zab:int
        // invoke: com.google.android.gms.internal.base.zai.<init>(com.google.android.gms.internal.base.zah):void
        // invoke: com.google.android.gms.internal.base.zag.zaa():com.google.android.gms.internal.base.zag
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: android.graphics.drawable.Drawable.getChangingConfigurations():int
        // invoke: com.google.android.gms.internal.base.zag.zaa():com.google.android.gms.internal.base.zag
        // invoke: android.graphics.drawable.Drawable.setCallback(android.graphics.drawable.Drawable$Callback):void
        // invoke: android.graphics.drawable.Drawable.getChangingConfigurations():int
    }
    <init>(com.google.android.gms.internal.base.zah):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.base.zah
        // field-ref: com.google.android.gms.internal.base.zai->zaa:int
        // field-ref: com.google.android.gms.internal.base.zai->zad:int
        // field-ref: com.google.android.gms.internal.base.zai->zaf:int
        // field-ref: com.google.android.gms.internal.base.zai->zag:boolean
        // field-ref: com.google.android.gms.internal.base.zai->zai:com.google.android.gms.internal.base.zah
        // invoke: android.graphics.drawable.Drawable.<init>():void
        // invoke: com.google.android.gms.internal.base.zah.<init>(com.google.android.gms.internal.base.zah):void
    }
    public final draw(android.graphics.Canvas):void {
        // registers=9, insnsUnits=132, instructions=72, tries=0
        // field-ref: com.google.android.gms.internal.base.zai->zaa:int
        // field-ref: com.google.android.gms.internal.base.zai->zab:long
        // field-ref: com.google.android.gms.internal.base.zai->zab:long
        // field-ref: com.google.android.gms.internal.base.zai->zae:int
        // field-ref: com.google.android.gms.internal.base.zai->zaa:int
        // field-ref: com.google.android.gms.internal.base.zai->zac:int
        // field-ref: com.google.android.gms.internal.base.zai->zaf:int
        // field-ref: com.google.android.gms.internal.base.zai->zab:long
        // field-ref: com.google.android.gms.internal.base.zai->zaa:int
        // field-ref: com.google.android.gms.internal.base.zai->zaf:int
        // field-ref: com.google.android.gms.internal.base.zai->zag:boolean
        // field-ref: com.google.android.gms.internal.base.zai->zaj:android.graphics.drawable.Drawable
        // field-ref: com.google.android.gms.internal.base.zai->zak:android.graphics.drawable.Drawable
        // field-ref: com.google.android.gms.internal.base.zai->zad:int
        // field-ref: com.google.android.gms.internal.base.zai->zad:int
        // field-ref: com.google.android.gms.internal.base.zai->zad:int
        // field-ref: com.google.android.gms.internal.base.zai->zad:int
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: java.lang.Math.min(float, float):float
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
        // invoke: android.graphics.drawable.Drawable.setAlpha(int):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
        // invoke: android.graphics.drawable.Drawable.setAlpha(int):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
        // invoke: android.graphics.drawable.Drawable.setAlpha(int):void
        // invoke: android.graphics.drawable.Drawable.setAlpha(int):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
        // invoke: android.graphics.drawable.Drawable.setAlpha(int):void
        // invoke: com.google.android.gms.internal.base.zai.invalidateSelf():void
    }
    public final getChangingConfigurations():int {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.base.zai->zai:com.google.android.gms.internal.base.zah
        // field-ref: com.google.android.gms.internal.base.zah->zaa:int
        // field-ref: com.google.android.gms.internal.base.zah->zab:int
        // invoke: android.graphics.drawable.Drawable.getChangingConfigurations():int
    }
    public final getConstantState():android.graphics.drawable.Drawable$ConstantState {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.base.zai->zai:com.google.android.gms.internal.base.zah
        // field-ref: com.google.android.gms.internal.base.zah->zaa:int
        // field-ref: com.google.android.gms.internal.base.zai->zai:com.google.android.gms.internal.base.zah
        // invoke: com.google.android.gms.internal.base.zai.zaa():boolean
        // invoke: com.google.android.gms.internal.base.zai.getChangingConfigurations():int
    }
    public final getIntrinsicHeight():int {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.base.zai->zaj:android.graphics.drawable.Drawable
        // field-ref: com.google.android.gms.internal.base.zai->zak:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
        // invoke: java.lang.Math.max(int, int):int
    }
    public final getIntrinsicWidth():int {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.base.zai->zaj:android.graphics.drawable.Drawable
        // field-ref: com.google.android.gms.internal.base.zai->zak:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
        // invoke: java.lang.Math.max(int, int):int
    }
    public final getOpacity():int {
        // registers=3, insnsUnits=28, instructions=15, tries=0
        // field-ref: com.google.android.gms.internal.base.zai->zan:boolean
        // field-ref: com.google.android.gms.internal.base.zai->zaj:android.graphics.drawable.Drawable
        // field-ref: com.google.android.gms.internal.base.zai->zak:android.graphics.drawable.Drawable
        // field-ref: com.google.android.gms.internal.base.zai->zao:int
        // field-ref: com.google.android.gms.internal.base.zai->zan:boolean
        // field-ref: com.google.android.gms.internal.base.zai->zao:int
        // invoke: android.graphics.drawable.Drawable.getOpacity():int
        // invoke: android.graphics.drawable.Drawable.getOpacity():int
        // invoke: android.graphics.drawable.Drawable.resolveOpacity(int, int):int
    }
    public final invalidateDrawable(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.base.zai.getCallback():android.graphics.drawable.Drawable$Callback
        // invoke: android.graphics.drawable.Drawable$Callback.invalidateDrawable(android.graphics.drawable.Drawable):void
    }
    public final mutate():android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=39, instructions=20, tries=0
        // const-string: "One or more children of this LayerDrawable does not have constant state; this drawable cannot be mutated."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.base.zai->zah:boolean
        // field-ref: com.google.android.gms.internal.base.zai->zaj:android.graphics.drawable.Drawable
        // field-ref: com.google.android.gms.internal.base.zai->zak:android.graphics.drawable.Drawable
        // field-ref: com.google.android.gms.internal.base.zai->zah:boolean
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: com.google.android.gms.internal.base.zai.zaa():boolean
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    protected final onBoundsChange(android.graphics.Rect):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.base.zai->zaj:android.graphics.drawable.Drawable
        // field-ref: com.google.android.gms.internal.base.zai->zak:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setBounds(android.graphics.Rect):void
        // invoke: android.graphics.drawable.Drawable.setBounds(android.graphics.Rect):void
    }
    public final scheduleDrawable(android.graphics.drawable.Drawable, java.lang.Runnable, long):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.base.zai.getCallback():android.graphics.drawable.Drawable$Callback
        // invoke: android.graphics.drawable.Drawable$Callback.scheduleDrawable(android.graphics.drawable.Drawable, java.lang.Runnable, long):void
    }
    public final setAlpha(int):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.base.zai->zaf:int
        // field-ref: com.google.android.gms.internal.base.zai->zad:int
        // field-ref: com.google.android.gms.internal.base.zai->zaf:int
        // field-ref: com.google.android.gms.internal.base.zai->zad:int
        // invoke: com.google.android.gms.internal.base.zai.invalidateSelf():void
    }
    public final setColorFilter(android.graphics.ColorFilter):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.base.zai->zaj:android.graphics.drawable.Drawable
        // field-ref: com.google.android.gms.internal.base.zai->zak:android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setColorFilter(android.graphics.ColorFilter):void
        // invoke: android.graphics.drawable.Drawable.setColorFilter(android.graphics.ColorFilter):void
    }
    public final unscheduleDrawable(android.graphics.drawable.Drawable, java.lang.Runnable):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.base.zai.getCallback():android.graphics.drawable.Drawable$Callback
        // invoke: android.graphics.drawable.Drawable$Callback.unscheduleDrawable(android.graphics.drawable.Drawable, java.lang.Runnable):void
    }
    public final zaa():boolean {
        // registers=4, insnsUnits=30, instructions=17, tries=0
        // field-ref: com.google.android.gms.internal.base.zai->zal:boolean
        // field-ref: com.google.android.gms.internal.base.zai->zaj:android.graphics.drawable.Drawable
        // field-ref: com.google.android.gms.internal.base.zai->zak:android.graphics.drawable.Drawable
        // field-ref: com.google.android.gms.internal.base.zai->zam:boolean
        // field-ref: com.google.android.gms.internal.base.zai->zal:boolean
        // field-ref: com.google.android.gms.internal.base.zai->zam:boolean
        // invoke: android.graphics.drawable.Drawable.getConstantState():android.graphics.drawable.Drawable$ConstantState
        // invoke: android.graphics.drawable.Drawable.getConstantState():android.graphics.drawable.Drawable$ConstantState
    }
    public final zab():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.base.zai->zak:android.graphics.drawable.Drawable
    }
    public final zac(int):void {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.base.zai->zad:int
        // field-ref: com.google.android.gms.internal.base.zai->zac:int
        // field-ref: com.google.android.gms.internal.base.zai->zaf:int
        // field-ref: com.google.android.gms.internal.base.zai->zae:int
        // field-ref: com.google.android.gms.internal.base.zai->zaa:int
        // invoke: com.google.android.gms.internal.base.zai.invalidateSelf():void
    }
}
