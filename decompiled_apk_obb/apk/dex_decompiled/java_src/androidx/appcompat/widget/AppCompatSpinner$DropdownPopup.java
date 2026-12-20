package androidx.appcompat.widget;
// SourceFile: AppCompatSpinner.java from classes.dex
class AppCompatSpinner$DropdownPopup extends androidx.appcompat.widget.ListPopupWindow implements androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup {
    android.widget.ListAdapter mAdapter;
    private java.lang.CharSequence mHintText;
    private int mOriginalHorizontalOffset;
    private final android.graphics.Rect mVisibleRect;
    final androidx.appcompat.widget.AppCompatSpinner this$0;

    public <init>(androidx.appcompat.widget.AppCompatSpinner, android.content.Context, android.util.AttributeSet, int):void {
        // registers=5, insnsUnits=32, instructions=14, tries=0
        // type-ref: android.graphics.Rect
        // type-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup$1
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->mVisibleRect:android.graphics.Rect
        // invoke: androidx.appcompat.widget.ListPopupWindow.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.setAnchorView(android.view.View):void
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.setModal(boolean):void
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.setPromptPosition(int):void
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup$1.<init>(androidx.appcompat.widget.AppCompatSpinner$DropdownPopup, androidx.appcompat.widget.AppCompatSpinner):void
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.setOnItemClickListener(android.widget.AdapterView$OnItemClickListener):void
    }
    static access$001(androidx.appcompat.widget.AppCompatSpinner$DropdownPopup):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.widget.ListPopupWindow.show():void
    }
    computeContentWidth():void {
        // registers=8, insnsUnits=185, instructions=101, tries=0
        // type-ref: android.widget.SpinnerAdapter
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mTempRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mTempRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mDropDownWidth:int
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->mAdapter:android.widget.ListAdapter
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mDropDownWidth:int
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mDropDownWidth:int
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.getBackground():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getPadding(android.graphics.Rect):boolean
        // invoke: androidx.appcompat.widget.ViewUtils.isLayoutRtl(android.view.View):boolean
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getPaddingLeft():int
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getPaddingRight():int
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getWidth():int
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.getBackground():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.AppCompatSpinner.compatMeasureContentWidth(android.widget.SpinnerAdapter, android.graphics.drawable.Drawable):int
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.setContentWidth(int):void
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.setContentWidth(int):void
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.setContentWidth(int):void
        // invoke: androidx.appcompat.widget.ViewUtils.isLayoutRtl(android.view.View):boolean
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.getWidth():int
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.getHorizontalOriginalOffset():int
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.getHorizontalOriginalOffset():int
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.setHorizontalOffset(int):void
    }
    public getHintText():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->mHintText:java.lang.CharSequence
    }
    public getHorizontalOriginalOffset():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->mOriginalHorizontalOffset:int
    }
    isVisibleToUser(android.view.View):boolean {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->mVisibleRect:android.graphics.Rect
        // invoke: androidx.core.view.ViewCompat.isAttachedToWindow(android.view.View):boolean
        // invoke: android.view.View.getGlobalVisibleRect(android.graphics.Rect):boolean
    }
    public setAdapter(android.widget.ListAdapter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->mAdapter:android.widget.ListAdapter
        // invoke: androidx.appcompat.widget.ListPopupWindow.setAdapter(android.widget.ListAdapter):void
    }
    public setHorizontalOriginalOffset(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->mOriginalHorizontalOffset:int
    }
    public setPromptText(java.lang.CharSequence):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->mHintText:java.lang.CharSequence
    }
    public show(int, int):void {
        // registers=7, insnsUnits=71, instructions=32, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup$2
        // type-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup$3
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.isShowing():boolean
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.computeContentWidth():void
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.setInputMethodMode(int):void
        // invoke: androidx.appcompat.widget.ListPopupWindow.show():void
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.getListView():android.widget.ListView
        // invoke: android.widget.ListView.setChoiceMode(int):void
        // invoke: android.widget.ListView.setTextDirection(int):void
        // invoke: android.widget.ListView.setTextAlignment(int):void
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getSelectedItemPosition():int
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.setSelection(int):void
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup$2.<init>(androidx.appcompat.widget.AppCompatSpinner$DropdownPopup):void
        // invoke: android.view.ViewTreeObserver.addOnGlobalLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup$3.<init>(androidx.appcompat.widget.AppCompatSpinner$DropdownPopup, android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.setOnDismissListener(android.widget.PopupWindow$OnDismissListener):void
    }
}
