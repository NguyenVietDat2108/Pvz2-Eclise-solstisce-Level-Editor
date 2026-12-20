package androidx.core.content.res;
// SourceFile: ConfigurationHelper.java from classes.dex
public final class ConfigurationHelper {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getDensityDpi(android.content.res.Resources):int {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.res.Configuration->densityDpi:int
        // field-ref: android.util.DisplayMetrics->densityDpi:int
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
}
