package androidx.appcompat.widget;
// SourceFile: SearchView.java from classes.dex
class SearchView$UpdatableTouchDelegate extends android.view.TouchDelegate {
    private final android.graphics.Rect mActualBounds;
    private boolean mDelegateTargeted;
    private final android.view.View mDelegateView;
    private final int mSlop;
    private final android.graphics.Rect mSlopBounds;
    private final android.graphics.Rect mTargetBounds;

    public <init>(android.graphics.Rect, android.graphics.Rect, android.view.View):void {
        // registers=5, insnsUnits=44, instructions=20, tries=0
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mSlop:int
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mTargetBounds:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mSlopBounds:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mActualBounds:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mDelegateView:android.view.View
        // invoke: android.view.TouchDelegate.<init>(android.graphics.Rect, android.view.View):void
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: android.view.ViewConfiguration.get(android.content.Context):android.view.ViewConfiguration
        // invoke: android.view.ViewConfiguration.getScaledTouchSlop():int
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate.setBounds(android.graphics.Rect, android.graphics.Rect):void
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=9, insnsUnits=117, instructions=71, tries=0
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mDelegateTargeted:boolean
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mDelegateTargeted:boolean
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mDelegateTargeted:boolean
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mSlopBounds:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mTargetBounds:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mDelegateTargeted:boolean
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mActualBounds:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mDelegateView:android.view.View
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mDelegateView:android.view.View
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mActualBounds:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mActualBounds:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mDelegateView:android.view.View
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: android.graphics.Rect.contains(int, int):boolean
        // invoke: android.graphics.Rect.contains(int, int):boolean
        // invoke: android.graphics.Rect.contains(int, int):boolean
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getHeight():int
        // invoke: android.view.MotionEvent.setLocation(float, float):void
        // invoke: android.view.MotionEvent.setLocation(float, float):void
        // invoke: android.view.View.dispatchTouchEvent(android.view.MotionEvent):boolean
    }
    public setBounds(android.graphics.Rect, android.graphics.Rect):void {
        // registers=5, insnsUnits=25, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mTargetBounds:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mSlopBounds:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mSlopBounds:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mSlop:int
        // field-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate->mActualBounds:android.graphics.Rect
        // invoke: android.graphics.Rect.set(android.graphics.Rect):void
        // invoke: android.graphics.Rect.set(android.graphics.Rect):void
        // invoke: android.graphics.Rect.inset(int, int):void
        // invoke: android.graphics.Rect.set(android.graphics.Rect):void
    }
}
