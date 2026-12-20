package androidx.legacy.widget;
// SourceFile: Space.java from classes.dex
public class Space extends android.view.View {
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.legacy.widget.Space.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.legacy.widget.Space.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // invoke: android.view.View.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.legacy.widget.Space.getVisibility():int
        // invoke: androidx.legacy.widget.Space.setVisibility(int):void
    }
    private static getDefaultSize2(int, int):int {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: java.lang.Math.min(int, int):int
    }
    public draw(android.graphics.Canvas):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    protected onMeasure(int, int):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // invoke: androidx.legacy.widget.Space.getSuggestedMinimumWidth():int
        // invoke: androidx.legacy.widget.Space.getDefaultSize2(int, int):int
        // invoke: androidx.legacy.widget.Space.getSuggestedMinimumHeight():int
        // invoke: androidx.legacy.widget.Space.getDefaultSize2(int, int):int
        // invoke: androidx.legacy.widget.Space.setMeasuredDimension(int, int):void
    }
}
