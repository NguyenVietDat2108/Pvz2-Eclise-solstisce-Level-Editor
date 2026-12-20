package androidx.appcompat.widget;
// SourceFile: FitWindowsLinearLayout.java from classes.dex
public class FitWindowsLinearLayout extends android.widget.LinearLayout implements androidx.appcompat.widget.FitWindowsViewGroup {
    private androidx.appcompat.widget.FitWindowsViewGroup$OnFitSystemWindowsListener mListener;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.LinearLayout.<init>(android.content.Context):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.LinearLayout.<init>(android.content.Context, android.util.AttributeSet):void
    }
    protected fitSystemWindows(android.graphics.Rect):boolean {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.FitWindowsLinearLayout->mListener:androidx.appcompat.widget.FitWindowsViewGroup$OnFitSystemWindowsListener
        // invoke: androidx.appcompat.widget.FitWindowsViewGroup$OnFitSystemWindowsListener.onFitSystemWindows(android.graphics.Rect):void
        // invoke: android.widget.LinearLayout.fitSystemWindows(android.graphics.Rect):boolean
    }
    public setOnFitSystemWindowsListener(androidx.appcompat.widget.FitWindowsViewGroup$OnFitSystemWindowsListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.FitWindowsLinearLayout->mListener:androidx.appcompat.widget.FitWindowsViewGroup$OnFitSystemWindowsListener
    }
}
