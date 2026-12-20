package androidx.appcompat.widget;
// SourceFile: AppCompatRatingBar.java from classes.dex
public class AppCompatRatingBar extends android.widget.RatingBar {
    private final androidx.appcompat.widget.AppCompatProgressBarHelper mAppCompatProgressBarHelper;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AppCompatRatingBar.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.R$attr->ratingBarStyle:int
        // invoke: androidx.appcompat.widget.AppCompatRatingBar.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=4, insnsUnits=21, instructions=9, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatProgressBarHelper
        // field-ref: androidx.appcompat.widget.AppCompatRatingBar->mAppCompatProgressBarHelper:androidx.appcompat.widget.AppCompatProgressBarHelper
        // invoke: android.widget.RatingBar.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AppCompatRatingBar.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.ThemeUtils.checkAppCompatTheme(android.view.View, android.content.Context):void
        // invoke: androidx.appcompat.widget.AppCompatProgressBarHelper.<init>(android.widget.ProgressBar):void
        // invoke: androidx.appcompat.widget.AppCompatProgressBarHelper.loadFromAttributes(android.util.AttributeSet, int):void
    }
    protected onMeasure(int, int):void {
        // registers=4, insnsUnits=39, instructions=22, tries=1
        // field-ref: androidx.appcompat.widget.AppCompatRatingBar->mAppCompatProgressBarHelper:androidx.appcompat.widget.AppCompatProgressBarHelper
        // invoke: android.widget.RatingBar.onMeasure(int, int):void
        // invoke: androidx.appcompat.widget.AppCompatProgressBarHelper.getSampleTile():android.graphics.Bitmap
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: androidx.appcompat.widget.AppCompatRatingBar.getNumStars():int
        // invoke: android.view.View.resolveSizeAndState(int, int, int):int
        // invoke: androidx.appcompat.widget.AppCompatRatingBar.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.AppCompatRatingBar.setMeasuredDimension(int, int):void
    }
}
