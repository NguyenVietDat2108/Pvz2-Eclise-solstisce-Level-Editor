package androidx.core.graphics;
// SourceFile: BitmapCompat.java from classes.dex
public final class BitmapCompat {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getAllocationByteCount(android.graphics.Bitmap):int {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.Bitmap.getAllocationByteCount():int
        // invoke: android.graphics.Bitmap.getByteCount():int
    }
    public static hasMipMap(android.graphics.Bitmap):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.Bitmap.hasMipMap():boolean
    }
    public static setHasMipMap(android.graphics.Bitmap, boolean):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.Bitmap.setHasMipMap(boolean):void
    }
}
