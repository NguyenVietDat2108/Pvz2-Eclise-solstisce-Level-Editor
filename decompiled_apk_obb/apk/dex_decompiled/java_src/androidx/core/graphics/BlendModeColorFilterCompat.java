package androidx.core.graphics;
// SourceFile: BlendModeColorFilterCompat.java from classes.dex
public class BlendModeColorFilterCompat {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static createBlendModeColorFilterCompat(int, androidx.core.graphics.BlendModeCompat):android.graphics.ColorFilter {
        // registers=5, insnsUnits=31, instructions=16, tries=0
        // type-ref: android.graphics.BlendModeColorFilter
        // type-ref: android.graphics.PorterDuffColorFilter
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.graphics.BlendModeUtils.obtainBlendModeFromCompat(androidx.core.graphics.BlendModeCompat):android.graphics.BlendMode
        // invoke: android.graphics.BlendModeColorFilter.<init>(int, android.graphics.BlendMode):void
        // invoke: androidx.core.graphics.BlendModeUtils.obtainPorterDuffFromCompat(androidx.core.graphics.BlendModeCompat):android.graphics.PorterDuff$Mode
        // invoke: android.graphics.PorterDuffColorFilter.<init>(int, android.graphics.PorterDuff$Mode):void
    }
}
