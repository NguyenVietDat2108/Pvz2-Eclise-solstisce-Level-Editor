package androidx.appcompat.widget;
// SourceFile: ActionMenuPresenter.java from classes.dex
class ActionMenuPresenter$OverflowMenuButton extends androidx.appcompat.widget.AppCompatImageView implements androidx.appcompat.widget.ActionMenuView$ActionMenuChildView {
    final androidx.appcompat.widget.ActionMenuPresenter this$0;

    public <init>(androidx.appcompat.widget.ActionMenuPresenter, android.content.Context):void {
        // registers=5, insnsUnits=38, instructions=17, tries=0
        // type-ref: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton$1
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton->this$0:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.R$attr->actionOverflowButtonStyle:int
        // invoke: androidx.appcompat.widget.AppCompatImageView.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.setClickable(boolean):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.setFocusable(boolean):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.setVisibility(int):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.setEnabled(boolean):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.getContentDescription():java.lang.CharSequence
        // invoke: androidx.appcompat.widget.TooltipCompat.setTooltipText(android.view.View, java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton$1.<init>(androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton, android.view.View, androidx.appcompat.widget.ActionMenuPresenter):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.setOnTouchListener(android.view.View$OnTouchListener):void
    }
    public needsDividerAfter():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public needsDividerBefore():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public performClick():boolean {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton->this$0:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.AppCompatImageView.performClick():boolean
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.playSoundEffect(int):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.showOverflowMenu():boolean
    }
    protected setFrame(int, int, int, int):boolean {
        // registers=9, insnsUnits=64, instructions=35, tries=0
        // invoke: androidx.appcompat.widget.AppCompatImageView.setFrame(int, int, int, int):boolean
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.getDrawable():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.getBackground():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.getWidth():int
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.getHeight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.getPaddingRight():int
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.getPaddingTop():int
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton.getPaddingBottom():int
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setHotspotBounds(android.graphics.drawable.Drawable, int, int, int, int):void
    }
}
