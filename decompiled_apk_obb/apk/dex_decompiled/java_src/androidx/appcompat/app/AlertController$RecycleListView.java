package androidx.appcompat.app;
// SourceFile: AlertController.java from classes.dex
public class AlertController$RecycleListView extends android.widget.ListView {
    private final int mPaddingBottomNoButtons;
    private final int mPaddingTopNoTitle;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.app.AlertController$RecycleListView.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // field-ref: androidx.appcompat.R$styleable->RecycleListView:int[]
        // field-ref: androidx.appcompat.R$styleable->RecycleListView_paddingBottomNoButtons:int
        // field-ref: androidx.appcompat.app.AlertController$RecycleListView->mPaddingBottomNoButtons:int
        // field-ref: androidx.appcompat.R$styleable->RecycleListView_paddingTopNoTitle:int
        // field-ref: androidx.appcompat.app.AlertController$RecycleListView->mPaddingTopNoTitle:int
        // invoke: android.widget.ListView.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getDimensionPixelOffset(int, int):int
        // invoke: android.content.res.TypedArray.getDimensionPixelOffset(int, int):int
    }
    public setHasDecor(boolean, boolean):void {
        // registers=5, insnsUnits=34, instructions=18, tries=0
        // field-ref: androidx.appcompat.app.AlertController$RecycleListView->mPaddingTopNoTitle:int
        // field-ref: androidx.appcompat.app.AlertController$RecycleListView->mPaddingBottomNoButtons:int
        // invoke: androidx.appcompat.app.AlertController$RecycleListView.getPaddingLeft():int
        // invoke: androidx.appcompat.app.AlertController$RecycleListView.getPaddingTop():int
        // invoke: androidx.appcompat.app.AlertController$RecycleListView.getPaddingRight():int
        // invoke: androidx.appcompat.app.AlertController$RecycleListView.getPaddingBottom():int
        // invoke: androidx.appcompat.app.AlertController$RecycleListView.setPadding(int, int, int, int):void
    }
}
