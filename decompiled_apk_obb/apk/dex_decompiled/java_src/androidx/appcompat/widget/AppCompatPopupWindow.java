package androidx.appcompat.widget;
// SourceFile: AppCompatPopupWindow.java from classes.dex
class AppCompatPopupWindow extends android.widget.PopupWindow {
    private static final boolean COMPAT_OVERLAP_ANCHOR;
    private boolean mOverlapAnchor;

    static <clinit>():void {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatPopupWindow->COMPAT_OVERLAP_ANCHOR:boolean
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // invoke: android.widget.PopupWindow.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.AppCompatPopupWindow.init(android.content.Context, android.util.AttributeSet, int, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int, int):void {
        // registers=5, insnsUnits=7, instructions=3, tries=0
        // invoke: android.widget.PopupWindow.<init>(android.content.Context, android.util.AttributeSet, int, int):void
        // invoke: androidx.appcompat.widget.AppCompatPopupWindow.init(android.content.Context, android.util.AttributeSet, int, int):void
    }
    private init(android.content.Context, android.util.AttributeSet, int, int):void {
        // registers=6, insnsUnits=37, instructions=18, tries=0
        // field-ref: androidx.appcompat.R$styleable->PopupWindow:int[]
        // field-ref: androidx.appcompat.R$styleable->PopupWindow_overlapAnchor:int
        // field-ref: androidx.appcompat.R$styleable->PopupWindow_overlapAnchor:int
        // field-ref: androidx.appcompat.R$styleable->PopupWindow_android_popupBackground:int
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.widget.AppCompatPopupWindow.setSupportOverlapAnchor(boolean):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.AppCompatPopupWindow.setBackgroundDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
    }
    private setSupportOverlapAnchor(boolean):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatPopupWindow->COMPAT_OVERLAP_ANCHOR:boolean
        // field-ref: androidx.appcompat.widget.AppCompatPopupWindow->mOverlapAnchor:boolean
        // invoke: androidx.core.widget.PopupWindowCompat.setOverlapAnchor(android.widget.PopupWindow, boolean):void
    }
    public showAsDropDown(android.view.View, int, int):void {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatPopupWindow->COMPAT_OVERLAP_ANCHOR:boolean
        // field-ref: androidx.appcompat.widget.AppCompatPopupWindow->mOverlapAnchor:boolean
        // invoke: android.view.View.getHeight():int
        // invoke: android.widget.PopupWindow.showAsDropDown(android.view.View, int, int):void
    }
    public showAsDropDown(android.view.View, int, int, int):void {
        // registers=6, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatPopupWindow->COMPAT_OVERLAP_ANCHOR:boolean
        // field-ref: androidx.appcompat.widget.AppCompatPopupWindow->mOverlapAnchor:boolean
        // invoke: android.view.View.getHeight():int
        // invoke: android.widget.PopupWindow.showAsDropDown(android.view.View, int, int, int):void
    }
    public update(android.view.View, int, int, int, int):void {
        // registers=12, insnsUnits=23, instructions=15, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatPopupWindow->COMPAT_OVERLAP_ANCHOR:boolean
        // field-ref: androidx.appcompat.widget.AppCompatPopupWindow->mOverlapAnchor:boolean
        // invoke: android.view.View.getHeight():int
        // invoke: android.widget.PopupWindow.update(android.view.View, int, int, int, int):void
    }
}
