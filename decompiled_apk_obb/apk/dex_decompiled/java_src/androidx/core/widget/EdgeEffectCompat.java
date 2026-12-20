package androidx.core.widget;
// SourceFile: EdgeEffectCompat.java from classes.dex
public final class EdgeEffectCompat {
    private android.widget.EdgeEffect mEdgeEffect;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.widget.EdgeEffect
        // field-ref: androidx.core.widget.EdgeEffectCompat->mEdgeEffect:android.widget.EdgeEffect
        // invoke: java.lang.Object.<init>():void
        // invoke: android.widget.EdgeEffect.<init>(android.content.Context):void
    }
    public static onPull(android.widget.EdgeEffect, float, float):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.EdgeEffect.onPull(float, float):void
        // invoke: android.widget.EdgeEffect.onPull(float):void
    }
    public draw(android.graphics.Canvas):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.EdgeEffectCompat->mEdgeEffect:android.widget.EdgeEffect
        // invoke: android.widget.EdgeEffect.draw(android.graphics.Canvas):boolean
    }
    public finish():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.widget.EdgeEffectCompat->mEdgeEffect:android.widget.EdgeEffect
        // invoke: android.widget.EdgeEffect.finish():void
    }
    public isFinished():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.EdgeEffectCompat->mEdgeEffect:android.widget.EdgeEffect
        // invoke: android.widget.EdgeEffect.isFinished():boolean
    }
    public onAbsorb(int):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.EdgeEffectCompat->mEdgeEffect:android.widget.EdgeEffect
        // invoke: android.widget.EdgeEffect.onAbsorb(int):void
    }
    public onPull(float):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.EdgeEffectCompat->mEdgeEffect:android.widget.EdgeEffect
        // invoke: android.widget.EdgeEffect.onPull(float):void
    }
    public onPull(float, float):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.widget.EdgeEffectCompat->mEdgeEffect:android.widget.EdgeEffect
        // invoke: androidx.core.widget.EdgeEffectCompat.onPull(android.widget.EdgeEffect, float, float):void
    }
    public onRelease():boolean {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.widget.EdgeEffectCompat->mEdgeEffect:android.widget.EdgeEffect
        // field-ref: androidx.core.widget.EdgeEffectCompat->mEdgeEffect:android.widget.EdgeEffect
        // invoke: android.widget.EdgeEffect.onRelease():void
        // invoke: android.widget.EdgeEffect.isFinished():boolean
    }
    public setSize(int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.widget.EdgeEffectCompat->mEdgeEffect:android.widget.EdgeEffect
        // invoke: android.widget.EdgeEffect.setSize(int, int):void
    }
}
