package androidx.appcompat.widget;
// SourceFile: AlertDialogLayout.java from classes.dex
public class AlertDialogLayout extends androidx.appcompat.widget.LinearLayoutCompat {
    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.<init>(android.content.Context):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.<init>(android.content.Context, android.util.AttributeSet):void
    }
    private forceUniformWidth(int, int):void {
        // registers=13, insnsUnits=59, instructions=34, tries=0
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->width:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->height:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->height:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->height:int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.getMeasuredWidth():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.measureChildWithMargins(android.view.View, int, int, int, int):void
    }
    private static resolveMinimumHeight(android.view.View):int {
        // registers=4, insnsUnits=31, instructions=18, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // invoke: androidx.core.view.ViewCompat.getMinimumHeight(android.view.View):int
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: androidx.appcompat.widget.AlertDialogLayout.resolveMinimumHeight(android.view.View):int
    }
    private setChildFrame(android.view.View, int, int, int, int):void {
        // registers=6, insnsUnits=6, instructions=4, tries=0
        // invoke: android.view.View.layout(int, int, int, int):void
    }
    private tryOnMeasure(int, int):boolean {
        // registers=19, insnsUnits=278, instructions=158, tries=0
        // field-ref: androidx.appcompat.R$id->topPanel:int
        // field-ref: androidx.appcompat.R$id->buttonPanel:int
        // field-ref: androidx.appcompat.R$id->contentPanel:int
        // field-ref: androidx.appcompat.R$id->customPanel:int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.getChildCount():int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getId():int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.getPaddingTop():int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.getPaddingBottom():int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.getMeasuredState():int
        // invoke: android.view.View.combineMeasuredStates(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: androidx.appcompat.widget.AlertDialogLayout.resolveMinimumHeight(android.view.View):int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.getMeasuredState():int
        // invoke: android.view.View.combineMeasuredStates(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.getMeasuredState():int
        // invoke: android.view.View.combineMeasuredStates(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.getMeasuredState():int
        // invoke: android.view.View.combineMeasuredStates(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.getMeasuredState():int
        // invoke: android.view.View.combineMeasuredStates(int, int):int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.getPaddingRight():int
        // invoke: android.view.View.resolveSizeAndState(int, int, int):int
        // invoke: android.view.View.resolveSizeAndState(int, int, int):int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.setMeasuredDimension(int, int):void
        // invoke: androidx.appcompat.widget.AlertDialogLayout.forceUniformWidth(int, int):void
    }
    protected onLayout(boolean, int, int, int, int):void {
        // registers=23, insnsUnits=192, instructions=107, tries=0
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->leftMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->rightMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->topMargin:int
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->bottomMargin:int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.getPaddingRight():int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.getPaddingRight():int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.getChildCount():int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.getGravity():int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.getPaddingTop():int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.getPaddingTop():int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.getPaddingTop():int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.getDividerDrawable():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.getChildAt(int):android.view.View
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.core.view.ViewCompat.getLayoutDirection(android.view.View):int
        // invoke: androidx.core.view.GravityCompat.getAbsoluteGravity(int, int):int
        // invoke: androidx.appcompat.widget.AlertDialogLayout.hasDividerBeforeChildAt(int):boolean
        // invoke: androidx.appcompat.widget.AlertDialogLayout.setChildFrame(android.view.View, int, int, int, int):void
    }
    protected onMeasure(int, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // invoke: androidx.appcompat.widget.AlertDialogLayout.tryOnMeasure(int, int):boolean
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.onMeasure(int, int):void
    }
}
