package androidx.appcompat.widget;
// SourceFile: ScrollingTabContainerView.java from classes.dex
class ScrollingTabContainerView$TabView extends android.widget.LinearLayout {
    private static final java.lang.String ACCESSIBILITY_CLASS_NAME;
    private final int[] BG_ATTRS;
    private android.view.View mCustomView;
    private android.widget.ImageView mIconView;
    private androidx.appcompat.app.ActionBar$Tab mTab;
    private android.widget.TextView mTextView;
    final androidx.appcompat.widget.ScrollingTabContainerView this$0;

    public <init>(androidx.appcompat.widget.ScrollingTabContainerView, android.content.Context, androidx.appcompat.app.ActionBar$Tab, boolean):void {
        // registers=8, insnsUnits=55, instructions=26, tries=0
        // type-ref: int[]
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->this$0:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.R$attr->actionBarTabStyle:int
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->BG_ATTRS:int[]
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mTab:androidx.appcompat.app.ActionBar$Tab
        // field-ref: androidx.appcompat.R$attr->actionBarTabStyle:int
        // invoke: android.widget.LinearLayout.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.hasValue(int):boolean
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.setBackgroundDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.setGravity(int):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.update():void
    }
    public bindTab(androidx.appcompat.app.ActionBar$Tab):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mTab:androidx.appcompat.app.ActionBar$Tab
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.update():void
    }
    public getTab():androidx.appcompat.app.ActionBar$Tab {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mTab:androidx.appcompat.app.ActionBar$Tab
    }
    public onInitializeAccessibilityEvent(android.view.accessibility.AccessibilityEvent):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "androidx.appcompat.app.ActionBar$Tab"
        // invoke: android.widget.LinearLayout.onInitializeAccessibilityEvent(android.view.accessibility.AccessibilityEvent):void
        // invoke: android.view.accessibility.AccessibilityEvent.setClassName(java.lang.CharSequence):void
    }
    public onInitializeAccessibilityNodeInfo(android.view.accessibility.AccessibilityNodeInfo):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "androidx.appcompat.app.ActionBar$Tab"
        // invoke: android.widget.LinearLayout.onInitializeAccessibilityNodeInfo(android.view.accessibility.AccessibilityNodeInfo):void
        // invoke: android.view.accessibility.AccessibilityNodeInfo.setClassName(java.lang.CharSequence):void
    }
    public onMeasure(int, int):void {
        // registers=4, insnsUnits=33, instructions=16, tries=0
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->this$0:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mMaxTabWidth:int
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->this$0:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mMaxTabWidth:int
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->this$0:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView->mMaxTabWidth:int
        // invoke: android.widget.LinearLayout.onMeasure(int, int):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.getMeasuredWidth():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.widget.LinearLayout.onMeasure(int, int):void
    }
    public setSelected(boolean):void {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.isSelected():boolean
        // invoke: android.widget.LinearLayout.setSelected(boolean):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.sendAccessibilityEvent(int):void
    }
    public update():void {
        // registers=11, insnsUnits=212, instructions=97, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: androidx.appcompat.widget.AppCompatImageView
        // type-ref: android.widget.LinearLayout$LayoutParams
        // type-ref: androidx.appcompat.widget.AppCompatTextView
        // type-ref: android.widget.LinearLayout$LayoutParams
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mTab:androidx.appcompat.app.ActionBar$Tab
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mCustomView:android.view.View
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mCustomView:android.view.View
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mCustomView:android.view.View
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mIconView:android.widget.ImageView
        // field-ref: android.widget.LinearLayout$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.R$attr->actionBarTabTextStyle:int
        // field-ref: android.text.TextUtils$TruncateAt->END:android.text.TextUtils$TruncateAt
        // field-ref: android.widget.LinearLayout$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mTextView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.ScrollingTabContainerView$TabView->mIconView:android.widget.ImageView
        // invoke: androidx.appcompat.app.ActionBar$Tab.getCustomView():android.view.View
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.addView(android.view.View):void
        // invoke: android.widget.TextView.setVisibility(int):void
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.removeView(android.view.View):void
        // invoke: androidx.appcompat.app.ActionBar$Tab.getIcon():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.app.ActionBar$Tab.getText():java.lang.CharSequence
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.AppCompatImageView.<init>(android.content.Context):void
        // invoke: android.widget.LinearLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.ImageView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.addView(android.view.View, int):void
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.AppCompatTextView.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.widget.TextView.setEllipsize(android.text.TextUtils$TruncateAt):void
        // invoke: android.widget.LinearLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.TextView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView$TabView.addView(android.view.View):void
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.widget.TextView.setVisibility(int):void
        // invoke: android.widget.TextView.setVisibility(int):void
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: androidx.appcompat.app.ActionBar$Tab.getContentDescription():java.lang.CharSequence
        // invoke: android.widget.ImageView.setContentDescription(java.lang.CharSequence):void
        // invoke: androidx.appcompat.app.ActionBar$Tab.getContentDescription():java.lang.CharSequence
        // invoke: androidx.appcompat.widget.TooltipCompat.setTooltipText(android.view.View, java.lang.CharSequence):void
    }
}
