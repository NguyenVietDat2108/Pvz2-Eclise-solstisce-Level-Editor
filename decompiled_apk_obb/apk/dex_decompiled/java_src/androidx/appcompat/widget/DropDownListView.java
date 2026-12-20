package androidx.appcompat.widget;
// SourceFile: DropDownListView.java from classes.dex
class DropDownListView extends android.widget.ListView {
    public static final int INVALID_POSITION;
    public static final int NO_POSITION;
    private androidx.core.view.ViewPropertyAnimatorCompat mClickAnimation;
    private boolean mDrawsInPressedState;
    private boolean mHijackFocus;
    private java.lang.reflect.Field mIsChildViewEnabled;
    private boolean mListSelectionHidden;
    private int mMotionPosition;
    androidx.appcompat.widget.DropDownListView$ResolveHoverRunnable mResolveHoverRunnable;
    private androidx.core.widget.ListViewAutoScrollHelper mScrollHelper;
    private int mSelectionBottomPadding;
    private int mSelectionLeftPadding;
    private int mSelectionRightPadding;
    private int mSelectionTopPadding;
    private androidx.appcompat.widget.DropDownListView$GateKeeperDrawable mSelector;
    private final android.graphics.Rect mSelectorRect;

    <init>(android.content.Context, boolean):void {
        // registers=5, insnsUnits=47, instructions=24, tries=1
        // const-string: "mIsChildViewEnabled"
        // type-ref: android.graphics.Rect
        // type-ref: android.widget.AbsListView
        // field-ref: androidx.appcompat.R$attr->dropDownListViewStyle:int
        // field-ref: androidx.appcompat.widget.DropDownListView->mSelectorRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.DropDownListView->mSelectionLeftPadding:int
        // field-ref: androidx.appcompat.widget.DropDownListView->mSelectionTopPadding:int
        // field-ref: androidx.appcompat.widget.DropDownListView->mSelectionRightPadding:int
        // field-ref: androidx.appcompat.widget.DropDownListView->mSelectionBottomPadding:int
        // field-ref: androidx.appcompat.widget.DropDownListView->mHijackFocus:boolean
        // field-ref: androidx.appcompat.widget.DropDownListView->mIsChildViewEnabled:java.lang.reflect.Field
        // invoke: android.widget.ListView.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: androidx.appcompat.widget.DropDownListView.setCacheColorHint(int):void
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.NoSuchFieldException.printStackTrace():void
    }
    private clearPressedItem():void {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // field-ref: androidx.appcompat.widget.DropDownListView->mDrawsInPressedState:boolean
        // field-ref: androidx.appcompat.widget.DropDownListView->mMotionPosition:int
        // field-ref: androidx.appcompat.widget.DropDownListView->mClickAnimation:androidx.core.view.ViewPropertyAnimatorCompat
        // field-ref: androidx.appcompat.widget.DropDownListView->mClickAnimation:androidx.core.view.ViewPropertyAnimatorCompat
        // invoke: androidx.appcompat.widget.DropDownListView.setPressed(boolean):void
        // invoke: androidx.appcompat.widget.DropDownListView.drawableStateChanged():void
        // invoke: androidx.appcompat.widget.DropDownListView.getFirstVisiblePosition():int
        // invoke: androidx.appcompat.widget.DropDownListView.getChildAt(int):android.view.View
        // invoke: android.view.View.setPressed(boolean):void
        // invoke: androidx.core.view.ViewPropertyAnimatorCompat.cancel():void
    }
    private clickPressedItem(android.view.View, int):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.appcompat.widget.DropDownListView.getItemIdAtPosition(int):long
        // invoke: androidx.appcompat.widget.DropDownListView.performItemClick(android.view.View, int, long):boolean
    }
    private drawSelectorCompat(android.graphics.Canvas):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // field-ref: androidx.appcompat.widget.DropDownListView->mSelectorRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.DropDownListView->mSelectorRect:android.graphics.Rect
        // invoke: android.graphics.Rect.isEmpty():boolean
        // invoke: androidx.appcompat.widget.DropDownListView.getSelector():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setBounds(android.graphics.Rect):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
    }
    private positionSelectorCompat(int, android.view.View):void {
        // registers=8, insnsUnits=87, instructions=47, tries=1
        // field-ref: androidx.appcompat.widget.DropDownListView->mSelectorRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.appcompat.widget.DropDownListView->mSelectionLeftPadding:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.appcompat.widget.DropDownListView->mSelectionTopPadding:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.appcompat.widget.DropDownListView->mSelectionRightPadding:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: androidx.appcompat.widget.DropDownListView->mSelectionBottomPadding:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: androidx.appcompat.widget.DropDownListView->mIsChildViewEnabled:java.lang.reflect.Field
        // field-ref: androidx.appcompat.widget.DropDownListView->mIsChildViewEnabled:java.lang.reflect.Field
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.graphics.Rect.set(int, int, int, int):void
        // invoke: java.lang.reflect.Field.getBoolean(java.lang.Object):boolean
        // invoke: android.view.View.isEnabled():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.reflect.Field.set(java.lang.Object, java.lang.Object):void
        // invoke: androidx.appcompat.widget.DropDownListView.refreshDrawableState():void
        // invoke: java.lang.IllegalAccessException.printStackTrace():void
    }
    private positionSelectorLikeFocusCompat(int, android.view.View):void {
        // registers=7, insnsUnits=49, instructions=27, tries=0
        // field-ref: androidx.appcompat.widget.DropDownListView->mSelectorRect:android.graphics.Rect
        // invoke: androidx.appcompat.widget.DropDownListView.getSelector():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
        // invoke: androidx.appcompat.widget.DropDownListView.positionSelectorCompat(int, android.view.View):void
        // invoke: android.graphics.Rect.exactCenterX():float
        // invoke: android.graphics.Rect.exactCenterY():float
        // invoke: androidx.appcompat.widget.DropDownListView.getVisibility():int
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setHotspot(android.graphics.drawable.Drawable, float, float):void
    }
    private positionSelectorLikeTouchCompat(int, android.view.View, float, float):void {
        // registers=6, insnsUnits=16, instructions=8, tries=0
        // invoke: androidx.appcompat.widget.DropDownListView.positionSelectorLikeFocusCompat(int, android.view.View):void
        // invoke: androidx.appcompat.widget.DropDownListView.getSelector():android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.DrawableCompat.setHotspot(android.graphics.drawable.Drawable, float, float):void
    }
    private setPressedItem(android.view.View, int, float, float):void {
        // registers=11, insnsUnits=94, instructions=46, tries=0
        // field-ref: androidx.appcompat.widget.DropDownListView->mDrawsInPressedState:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.DropDownListView->mMotionPosition:int
        // field-ref: androidx.appcompat.widget.DropDownListView->mMotionPosition:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.appcompat.widget.DropDownListView.drawableHotspotChanged(float, float):void
        // invoke: androidx.appcompat.widget.DropDownListView.isPressed():boolean
        // invoke: androidx.appcompat.widget.DropDownListView.setPressed(boolean):void
        // invoke: androidx.appcompat.widget.DropDownListView.layoutChildren():void
        // invoke: androidx.appcompat.widget.DropDownListView.getFirstVisiblePosition():int
        // invoke: androidx.appcompat.widget.DropDownListView.getChildAt(int):android.view.View
        // invoke: android.view.View.isPressed():boolean
        // invoke: android.view.View.setPressed(boolean):void
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getTop():int
        // invoke: android.view.View.drawableHotspotChanged(float, float):void
        // invoke: android.view.View.isPressed():boolean
        // invoke: android.view.View.setPressed(boolean):void
        // invoke: androidx.appcompat.widget.DropDownListView.positionSelectorLikeTouchCompat(int, android.view.View, float, float):void
        // invoke: androidx.appcompat.widget.DropDownListView.setSelectorEnabled(boolean):void
        // invoke: androidx.appcompat.widget.DropDownListView.refreshDrawableState():void
    }
    private setSelectorEnabled(boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.DropDownListView->mSelector:androidx.appcompat.widget.DropDownListView$GateKeeperDrawable
        // invoke: androidx.appcompat.widget.DropDownListView$GateKeeperDrawable.setEnabled(boolean):void
    }
    private touchModeDrawsInPressedStateCompat():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.DropDownListView->mDrawsInPressedState:boolean
    }
    private updateSelectorStateCompat():void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // invoke: androidx.appcompat.widget.DropDownListView.getSelector():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.DropDownListView.touchModeDrawsInPressedStateCompat():boolean
        // invoke: androidx.appcompat.widget.DropDownListView.isPressed():boolean
        // invoke: androidx.appcompat.widget.DropDownListView.getDrawableState():int[]
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
    }
    protected dispatchDraw(android.graphics.Canvas):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.DropDownListView.drawSelectorCompat(android.graphics.Canvas):void
        // invoke: android.widget.ListView.dispatchDraw(android.graphics.Canvas):void
    }
    protected drawableStateChanged():void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.DropDownListView->mResolveHoverRunnable:androidx.appcompat.widget.DropDownListView$ResolveHoverRunnable
        // invoke: android.widget.ListView.drawableStateChanged():void
        // invoke: androidx.appcompat.widget.DropDownListView.setSelectorEnabled(boolean):void
        // invoke: androidx.appcompat.widget.DropDownListView.updateSelectorStateCompat():void
    }
    public hasFocus():boolean {
        // registers=2, insnsUnits=15, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.DropDownListView->mHijackFocus:boolean
        // invoke: android.widget.ListView.hasFocus():boolean
    }
    public hasWindowFocus():boolean {
        // registers=2, insnsUnits=15, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.DropDownListView->mHijackFocus:boolean
        // invoke: android.widget.ListView.hasWindowFocus():boolean
    }
    public isFocused():boolean {
        // registers=2, insnsUnits=15, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.DropDownListView->mHijackFocus:boolean
        // invoke: android.widget.ListView.isFocused():boolean
    }
    public isInTouchMode():boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: androidx.appcompat.widget.DropDownListView->mHijackFocus:boolean
        // field-ref: androidx.appcompat.widget.DropDownListView->mListSelectionHidden:boolean
        // invoke: android.widget.ListView.isInTouchMode():boolean
    }
    public lookForSelectablePosition(int, boolean):int {
        // registers=7, insnsUnits=77, instructions=44, tries=0
        // invoke: androidx.appcompat.widget.DropDownListView.getAdapter():android.widget.ListAdapter
        // invoke: androidx.appcompat.widget.DropDownListView.isInTouchMode():boolean
        // invoke: android.widget.ListAdapter.getCount():int
        // invoke: androidx.appcompat.widget.DropDownListView.getAdapter():android.widget.ListAdapter
        // invoke: android.widget.ListAdapter.areAllItemsEnabled():boolean
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.widget.ListAdapter.isEnabled(int):boolean
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.widget.ListAdapter.isEnabled(int):boolean
    }
    public measureHeightOfChildrenCompat(int, int, int, int, int):int {
        // registers=16, insnsUnits=120, instructions=69, tries=0
        // field-ref: android.view.ViewGroup$LayoutParams->height:int
        // field-ref: android.view.ViewGroup$LayoutParams->height:int
        // invoke: androidx.appcompat.widget.DropDownListView.getListPaddingTop():int
        // invoke: androidx.appcompat.widget.DropDownListView.getListPaddingBottom():int
        // invoke: androidx.appcompat.widget.DropDownListView.getDividerHeight():int
        // invoke: androidx.appcompat.widget.DropDownListView.getDivider():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.DropDownListView.getAdapter():android.widget.ListAdapter
        // invoke: android.widget.ListAdapter.getCount():int
        // invoke: android.widget.ListAdapter.getItemViewType(int):int
        // invoke: android.widget.ListAdapter.getView(int, android.view.View, android.view.ViewGroup):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.appcompat.widget.DropDownListView.generateDefaultLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.forceLayout():void
        // invoke: android.view.View.getMeasuredHeight():int
    }
    protected onDetachedFromWindow():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.DropDownListView->mResolveHoverRunnable:androidx.appcompat.widget.DropDownListView$ResolveHoverRunnable
        // invoke: android.widget.ListView.onDetachedFromWindow():void
    }
    public onForwardedEvent(android.view.MotionEvent, int):boolean {
        // registers=10, insnsUnits=109, instructions=63, tries=0
        // type-ref: androidx.core.widget.ListViewAutoScrollHelper
        // field-ref: androidx.appcompat.widget.DropDownListView->mScrollHelper:androidx.core.widget.ListViewAutoScrollHelper
        // field-ref: androidx.appcompat.widget.DropDownListView->mScrollHelper:androidx.core.widget.ListViewAutoScrollHelper
        // field-ref: androidx.appcompat.widget.DropDownListView->mScrollHelper:androidx.core.widget.ListViewAutoScrollHelper
        // field-ref: androidx.appcompat.widget.DropDownListView->mScrollHelper:androidx.core.widget.ListViewAutoScrollHelper
        // field-ref: androidx.appcompat.widget.DropDownListView->mScrollHelper:androidx.core.widget.ListViewAutoScrollHelper
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: android.view.MotionEvent.findPointerIndex(int):int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: androidx.appcompat.widget.DropDownListView.pointToPosition(int, int):int
        // invoke: androidx.appcompat.widget.DropDownListView.getFirstVisiblePosition():int
        // invoke: androidx.appcompat.widget.DropDownListView.getChildAt(int):android.view.View
        // invoke: androidx.appcompat.widget.DropDownListView.setPressedItem(android.view.View, int, float, float):void
        // invoke: androidx.appcompat.widget.DropDownListView.clickPressedItem(android.view.View, int):void
        // invoke: androidx.appcompat.widget.DropDownListView.clearPressedItem():void
        // invoke: androidx.core.widget.ListViewAutoScrollHelper.<init>(android.widget.ListView):void
        // invoke: androidx.core.widget.ListViewAutoScrollHelper.setEnabled(boolean):androidx.core.widget.AutoScrollHelper
        // invoke: androidx.core.widget.ListViewAutoScrollHelper.onTouch(android.view.View, android.view.MotionEvent):boolean
        // invoke: androidx.core.widget.ListViewAutoScrollHelper.setEnabled(boolean):androidx.core.widget.AutoScrollHelper
    }
    public onHoverEvent(android.view.MotionEvent):boolean {
        // registers=6, insnsUnits=104, instructions=54, tries=0
        // type-ref: androidx.appcompat.widget.DropDownListView$ResolveHoverRunnable
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.DropDownListView->mResolveHoverRunnable:androidx.appcompat.widget.DropDownListView$ResolveHoverRunnable
        // field-ref: androidx.appcompat.widget.DropDownListView->mResolveHoverRunnable:androidx.appcompat.widget.DropDownListView$ResolveHoverRunnable
        // invoke: android.widget.ListView.onHoverEvent(android.view.MotionEvent):boolean
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: androidx.appcompat.widget.DropDownListView$ResolveHoverRunnable.<init>(androidx.appcompat.widget.DropDownListView):void
        // invoke: androidx.appcompat.widget.DropDownListView$ResolveHoverRunnable.post():void
        // invoke: android.widget.ListView.onHoverEvent(android.view.MotionEvent):boolean
        // invoke: androidx.appcompat.widget.DropDownListView.setSelection(int):void
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: androidx.appcompat.widget.DropDownListView.pointToPosition(int, int):int
        // invoke: androidx.appcompat.widget.DropDownListView.getSelectedItemPosition():int
        // invoke: androidx.appcompat.widget.DropDownListView.getFirstVisiblePosition():int
        // invoke: androidx.appcompat.widget.DropDownListView.getChildAt(int):android.view.View
        // invoke: android.view.View.isEnabled():boolean
        // invoke: android.view.View.getTop():int
        // invoke: androidx.appcompat.widget.DropDownListView.getTop():int
        // invoke: androidx.appcompat.widget.DropDownListView.setSelectionFromTop(int, int):void
        // invoke: androidx.appcompat.widget.DropDownListView.updateSelectorStateCompat():void
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=4, insnsUnits=35, instructions=19, tries=0
        // field-ref: androidx.appcompat.widget.DropDownListView->mMotionPosition:int
        // field-ref: androidx.appcompat.widget.DropDownListView->mResolveHoverRunnable:androidx.appcompat.widget.DropDownListView$ResolveHoverRunnable
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: androidx.appcompat.widget.DropDownListView.pointToPosition(int, int):int
        // invoke: androidx.appcompat.widget.DropDownListView$ResolveHoverRunnable.cancel():void
        // invoke: android.widget.ListView.onTouchEvent(android.view.MotionEvent):boolean
    }
    setListSelectionHidden(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.DropDownListView->mListSelectionHidden:boolean
    }
    public setSelector(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=41, instructions=20, tries=0
        // type-ref: androidx.appcompat.widget.DropDownListView$GateKeeperDrawable
        // type-ref: android.graphics.Rect
        // field-ref: androidx.appcompat.widget.DropDownListView->mSelector:androidx.appcompat.widget.DropDownListView$GateKeeperDrawable
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.appcompat.widget.DropDownListView->mSelectionLeftPadding:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.appcompat.widget.DropDownListView->mSelectionTopPadding:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.appcompat.widget.DropDownListView->mSelectionRightPadding:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: androidx.appcompat.widget.DropDownListView->mSelectionBottomPadding:int
        // invoke: androidx.appcompat.widget.DropDownListView$GateKeeperDrawable.<init>(android.graphics.drawable.Drawable):void
        // invoke: android.widget.ListView.setSelector(android.graphics.drawable.Drawable):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.drawable.Drawable.getPadding(android.graphics.Rect):boolean
    }
}
