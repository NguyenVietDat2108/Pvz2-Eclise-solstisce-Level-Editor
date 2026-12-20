package androidx.browser.browseractions;
// SourceFile: BrowserActionsFallbackMenuView.java from classes.dex
public class BrowserActionsFallbackMenuView extends android.widget.LinearLayout {
    private final int mBrowserActionsMenuMaxWidthPx;
    private final int mBrowserActionsMenuMinPaddingPx;

    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // field-ref: androidx.browser.R$dimen->browser_actions_context_menu_min_padding:int
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuView->mBrowserActionsMenuMinPaddingPx:int
        // field-ref: androidx.browser.R$dimen->browser_actions_context_menu_max_width:int
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuView->mBrowserActionsMenuMaxWidthPx:int
        // invoke: android.widget.LinearLayout.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: androidx.browser.browseractions.BrowserActionsFallbackMenuView.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDimensionPixelOffset(int):int
        // invoke: androidx.browser.browseractions.BrowserActionsFallbackMenuView.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDimensionPixelOffset(int):int
    }
    protected onMeasure(int, int):void {
        // registers=4, insnsUnits=31, instructions=16, tries=0
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuView->mBrowserActionsMenuMinPaddingPx:int
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuView->mBrowserActionsMenuMaxWidthPx:int
        // invoke: androidx.browser.browseractions.BrowserActionsFallbackMenuView.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.widget.LinearLayout.onMeasure(int, int):void
    }
}
