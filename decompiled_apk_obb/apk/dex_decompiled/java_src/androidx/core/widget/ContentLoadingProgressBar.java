package androidx.core.widget;
// SourceFile: ContentLoadingProgressBar.java from classes.dex
public class ContentLoadingProgressBar extends android.widget.ProgressBar {
    private static final int MIN_DELAY_MS;
    private static final int MIN_SHOW_TIME_MS;
    private final java.lang.Runnable mDelayedHide;
    private final java.lang.Runnable mDelayedShow;
    boolean mDismissed;
    boolean mPostedHide;
    boolean mPostedShow;
    long mStartTime;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.widget.ContentLoadingProgressBar.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // type-ref: androidx.core.widget.-$$Lambda$ContentLoadingProgressBar$9ZVtVfM7MwrgGmJEIZNfuhCC7eY
        // type-ref: androidx.core.widget.-$$Lambda$ContentLoadingProgressBar$ovrYLeWrClCHhOWg8t_Ay80kDrs
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mStartTime:long
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mPostedHide:boolean
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mPostedShow:boolean
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mDismissed:boolean
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mDelayedHide:java.lang.Runnable
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mDelayedShow:java.lang.Runnable
        // invoke: android.widget.ProgressBar.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.core.widget.-$$Lambda$ContentLoadingProgressBar$9ZVtVfM7MwrgGmJEIZNfuhCC7eY.<init>(androidx.core.widget.ContentLoadingProgressBar):void
        // invoke: androidx.core.widget.-$$Lambda$ContentLoadingProgressBar$ovrYLeWrClCHhOWg8t_Ay80kDrs.<init>(androidx.core.widget.ContentLoadingProgressBar):void
    }
    private hideOnUiThread():void {
        // registers=11, insnsUnits=50, instructions=27, tries=0
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mDismissed:boolean
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mDelayedShow:java.lang.Runnable
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mPostedShow:boolean
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mStartTime:long
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mPostedHide:boolean
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mDelayedHide:java.lang.Runnable
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mPostedHide:boolean
        // invoke: androidx.core.widget.ContentLoadingProgressBar.removeCallbacks(java.lang.Runnable):boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: androidx.core.widget.ContentLoadingProgressBar.postDelayed(java.lang.Runnable, long):boolean
        // invoke: androidx.core.widget.ContentLoadingProgressBar.setVisibility(int):void
    }
    public static lambda$Ije3417V0uZgdBrD9pbxQ2_AHiI(androidx.core.widget.ContentLoadingProgressBar):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.widget.ContentLoadingProgressBar.hideOnUiThread():void
    }
    public static lambda$tmknj5M20Tn8TaJxR587u-39ZDQ(androidx.core.widget.ContentLoadingProgressBar):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.widget.ContentLoadingProgressBar.showOnUiThread():void
    }
    private removeCallbacks():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mDelayedHide:java.lang.Runnable
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mDelayedShow:java.lang.Runnable
        // invoke: androidx.core.widget.ContentLoadingProgressBar.removeCallbacks(java.lang.Runnable):boolean
        // invoke: androidx.core.widget.ContentLoadingProgressBar.removeCallbacks(java.lang.Runnable):boolean
    }
    private showOnUiThread():void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mStartTime:long
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mDismissed:boolean
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mDelayedHide:java.lang.Runnable
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mPostedHide:boolean
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mPostedShow:boolean
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mDelayedShow:java.lang.Runnable
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mPostedShow:boolean
        // invoke: androidx.core.widget.ContentLoadingProgressBar.removeCallbacks(java.lang.Runnable):boolean
        // invoke: androidx.core.widget.ContentLoadingProgressBar.postDelayed(java.lang.Runnable, long):boolean
    }
    public hide():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: androidx.core.widget.-$$Lambda$ContentLoadingProgressBar$Ije3417V0uZgdBrD9pbxQ2_AHiI
        // invoke: androidx.core.widget.-$$Lambda$ContentLoadingProgressBar$Ije3417V0uZgdBrD9pbxQ2_AHiI.<init>(androidx.core.widget.ContentLoadingProgressBar):void
        // invoke: androidx.core.widget.ContentLoadingProgressBar.post(java.lang.Runnable):boolean
    }
    public lambda$new$0$ContentLoadingProgressBar():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mPostedHide:boolean
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mStartTime:long
        // invoke: androidx.core.widget.ContentLoadingProgressBar.setVisibility(int):void
    }
    public lambda$new$1$ContentLoadingProgressBar():void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mPostedShow:boolean
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mDismissed:boolean
        // field-ref: androidx.core.widget.ContentLoadingProgressBar->mStartTime:long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: androidx.core.widget.ContentLoadingProgressBar.setVisibility(int):void
    }
    public onAttachedToWindow():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: android.widget.ProgressBar.onAttachedToWindow():void
        // invoke: androidx.core.widget.ContentLoadingProgressBar.removeCallbacks():void
    }
    public onDetachedFromWindow():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: android.widget.ProgressBar.onDetachedFromWindow():void
        // invoke: androidx.core.widget.ContentLoadingProgressBar.removeCallbacks():void
    }
    public show():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: androidx.core.widget.-$$Lambda$ContentLoadingProgressBar$tmknj5M20Tn8TaJxR587u-39ZDQ
        // invoke: androidx.core.widget.-$$Lambda$ContentLoadingProgressBar$tmknj5M20Tn8TaJxR587u-39ZDQ.<init>(androidx.core.widget.ContentLoadingProgressBar):void
        // invoke: androidx.core.widget.ContentLoadingProgressBar.post(java.lang.Runnable):boolean
    }
}
