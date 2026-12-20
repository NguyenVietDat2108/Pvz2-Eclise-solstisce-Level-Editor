package androidx.core.view;
// SourceFile: DisplayCompat.java from classes.dex
public final class DisplayCompat$ModeCompat {
    private final boolean mIsNative;
    private final android.view.Display$Mode mMode;
    private final android.graphics.Point mPhysicalSize;

    <init>(android.graphics.Point):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // const-string: "physicalSize == null"
        // field-ref: androidx.core.view.DisplayCompat$ModeCompat->mPhysicalSize:android.graphics.Point
        // field-ref: androidx.core.view.DisplayCompat$ModeCompat->mMode:android.view.Display$Mode
        // field-ref: androidx.core.view.DisplayCompat$ModeCompat->mIsNative:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    <init>(android.view.Display$Mode, android.graphics.Point):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // const-string: "mode == null, can't wrap a null reference"
        // const-string: "physicalSize == null"
        // field-ref: androidx.core.view.DisplayCompat$ModeCompat->mPhysicalSize:android.graphics.Point
        // field-ref: androidx.core.view.DisplayCompat$ModeCompat->mMode:android.view.Display$Mode
        // field-ref: androidx.core.view.DisplayCompat$ModeCompat->mIsNative:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    <init>(android.view.Display$Mode, boolean):void {
        // registers=6, insnsUnits=28, instructions=13, tries=0
        // const-string: "mode == null, can't wrap a null reference"
        // type-ref: android.graphics.Point
        // field-ref: androidx.core.view.DisplayCompat$ModeCompat->mPhysicalSize:android.graphics.Point
        // field-ref: androidx.core.view.DisplayCompat$ModeCompat->mMode:android.view.Display$Mode
        // field-ref: androidx.core.view.DisplayCompat$ModeCompat->mIsNative:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.view.Display$Mode.getPhysicalWidth():int
        // invoke: android.view.Display$Mode.getPhysicalHeight():int
        // invoke: android.graphics.Point.<init>(int, int):void
    }
    public getPhysicalHeight():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.view.DisplayCompat$ModeCompat->mPhysicalSize:android.graphics.Point
        // field-ref: android.graphics.Point->y:int
    }
    public getPhysicalWidth():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.view.DisplayCompat$ModeCompat->mPhysicalSize:android.graphics.Point
        // field-ref: android.graphics.Point->x:int
    }
    public isNative():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.DisplayCompat$ModeCompat->mIsNative:boolean
    }
    public toMode():android.view.Display$Mode {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.DisplayCompat$ModeCompat->mMode:android.view.Display$Mode
    }
}
