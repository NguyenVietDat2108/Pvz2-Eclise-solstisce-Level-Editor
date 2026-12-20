package androidx.core.widget;
// SourceFile: AutoSizeableTextView.java from classes.dex
public  abstract interface AutoSizeableTextView {
    public static final boolean PLATFORM_SUPPORTS_AUTOSIZE;

    static <clinit>():void {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.widget.AutoSizeableTextView->PLATFORM_SUPPORTS_AUTOSIZE:boolean
    }
    public abstract getAutoSizeMaxTextSize():int {
    }
    public abstract getAutoSizeMinTextSize():int {
    }
    public abstract getAutoSizeStepGranularity():int {
    }
    public abstract getAutoSizeTextAvailableSizes():int[] {
    }
    public abstract getAutoSizeTextType():int {
    }
    public abstract setAutoSizeTextTypeUniformWithConfiguration(int, int, int, int):void {
    }
    public abstract setAutoSizeTextTypeUniformWithPresetSizes(int[], int):void {
    }
    public abstract setAutoSizeTextTypeWithDefaults(int):void {
    }
}
