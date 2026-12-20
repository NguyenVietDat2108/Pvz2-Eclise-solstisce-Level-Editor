package androidx.appcompat.widget;
// SourceFile: ForwardingListener.java from classes.dex
public abstract class ForwardingListener implements android.view.View$OnTouchListener, android.view.View$OnAttachStateChangeListener {
    private int mActivePointerId;
    private java.lang.Runnable mDisallowIntercept;
    private boolean mForwarding;
    private final int mLongPressTimeout;
    private final float mScaledTouchSlop;
    final android.view.View mSrc;
    private final int mTapTimeout;
    private final int[] mTmpLocation;
    private java.lang.Runnable mTriggerLongPress;

    public <init>(android.view.View):void {
        // registers=4, insnsUnits=47, instructions=25, tries=0
        // type-ref: int[]
        // field-ref: androidx.appcompat.widget.ForwardingListener->mTmpLocation:int[]
        // field-ref: androidx.appcompat.widget.ForwardingListener->mSrc:android.view.View
        // field-ref: androidx.appcompat.widget.ForwardingListener->mScaledTouchSlop:float
        // field-ref: androidx.appcompat.widget.ForwardingListener->mTapTimeout:int
        // field-ref: androidx.appcompat.widget.ForwardingListener->mLongPressTimeout:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.view.View.setLongClickable(boolean):void
        // invoke: android.view.View.addOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: android.view.ViewConfiguration.get(android.content.Context):android.view.ViewConfiguration
        // invoke: android.view.ViewConfiguration.getScaledTouchSlop():int
        // invoke: android.view.ViewConfiguration.getTapTimeout():int
        // invoke: android.view.ViewConfiguration.getLongPressTimeout():int
    }
    private clearCallbacks():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.ForwardingListener->mTriggerLongPress:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.ForwardingListener->mSrc:android.view.View
        // field-ref: androidx.appcompat.widget.ForwardingListener->mDisallowIntercept:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.ForwardingListener->mSrc:android.view.View
        // invoke: android.view.View.removeCallbacks(java.lang.Runnable):boolean
        // invoke: android.view.View.removeCallbacks(java.lang.Runnable):boolean
    }
    private onTouchForwarded(android.view.MotionEvent):boolean {
        // registers=6, insnsUnits=69, instructions=38, tries=0
        // type-ref: androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ForwardingListener->mSrc:android.view.View
        // field-ref: androidx.appcompat.widget.ForwardingListener->mActivePointerId:int
        // invoke: androidx.appcompat.widget.ForwardingListener.getPopup():androidx.appcompat.view.menu.ShowableListMenu
        // invoke: androidx.appcompat.view.menu.ShowableListMenu.isShowing():boolean
        // invoke: androidx.appcompat.view.menu.ShowableListMenu.getListView():android.widget.ListView
        // invoke: androidx.appcompat.widget.DropDownListView.isShown():boolean
        // invoke: android.view.MotionEvent.obtainNoHistory(android.view.MotionEvent):android.view.MotionEvent
        // invoke: androidx.appcompat.widget.ForwardingListener.toGlobalMotionEvent(android.view.View, android.view.MotionEvent):boolean
        // invoke: androidx.appcompat.widget.ForwardingListener.toLocalMotionEvent(android.view.View, android.view.MotionEvent):boolean
        // invoke: androidx.appcompat.widget.DropDownListView.onForwardedEvent(android.view.MotionEvent, int):boolean
        // invoke: android.view.MotionEvent.recycle():void
        // invoke: android.view.MotionEvent.getActionMasked():int
    }
    private onTouchObserved(android.view.MotionEvent):boolean {
        // registers=7, insnsUnits=110, instructions=57, tries=0
        // type-ref: androidx.appcompat.widget.ForwardingListener$DisallowIntercept
        // type-ref: androidx.appcompat.widget.ForwardingListener$TriggerLongPress
        // field-ref: androidx.appcompat.widget.ForwardingListener->mSrc:android.view.View
        // field-ref: androidx.appcompat.widget.ForwardingListener->mActivePointerId:int
        // field-ref: androidx.appcompat.widget.ForwardingListener->mScaledTouchSlop:float
        // field-ref: androidx.appcompat.widget.ForwardingListener->mActivePointerId:int
        // field-ref: androidx.appcompat.widget.ForwardingListener->mDisallowIntercept:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.ForwardingListener->mDisallowIntercept:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.ForwardingListener->mDisallowIntercept:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.ForwardingListener->mTapTimeout:int
        // field-ref: androidx.appcompat.widget.ForwardingListener->mTriggerLongPress:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.ForwardingListener->mTriggerLongPress:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.ForwardingListener->mTriggerLongPress:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.ForwardingListener->mLongPressTimeout:int
        // invoke: android.view.View.isEnabled():boolean
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: android.view.MotionEvent.findPointerIndex(int):int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: androidx.appcompat.widget.ForwardingListener.pointInView(android.view.View, float, float, float):boolean
        // invoke: androidx.appcompat.widget.ForwardingListener.clearCallbacks():void
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.ViewParent.requestDisallowInterceptTouchEvent(boolean):void
        // invoke: androidx.appcompat.widget.ForwardingListener.clearCallbacks():void
        // invoke: android.view.MotionEvent.getPointerId(int):int
        // invoke: androidx.appcompat.widget.ForwardingListener$DisallowIntercept.<init>(androidx.appcompat.widget.ForwardingListener):void
        // invoke: android.view.View.postDelayed(java.lang.Runnable, long):boolean
        // invoke: androidx.appcompat.widget.ForwardingListener$TriggerLongPress.<init>(androidx.appcompat.widget.ForwardingListener):void
        // invoke: android.view.View.postDelayed(java.lang.Runnable, long):boolean
    }
    private static pointInView(android.view.View, float, float, float):boolean {
        // registers=6, insnsUnits=43, instructions=27, tries=0
        // invoke: android.view.View.getRight():int
        // invoke: android.view.View.getLeft():int
        // invoke: android.view.View.getBottom():int
        // invoke: android.view.View.getTop():int
    }
    private toGlobalMotionEvent(android.view.View, android.view.MotionEvent):boolean {
        // registers=5, insnsUnits=17, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.ForwardingListener->mTmpLocation:int[]
        // invoke: android.view.View.getLocationOnScreen(int[]):void
        // invoke: android.view.MotionEvent.offsetLocation(float, float):void
    }
    private toLocalMotionEvent(android.view.View, android.view.MotionEvent):boolean {
        // registers=5, insnsUnits=19, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.ForwardingListener->mTmpLocation:int[]
        // invoke: android.view.View.getLocationOnScreen(int[]):void
        // invoke: android.view.MotionEvent.offsetLocation(float, float):void
    }
    public abstract getPopup():androidx.appcompat.view.menu.ShowableListMenu {
    }
    protected onForwardingStarted():boolean {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // invoke: androidx.appcompat.widget.ForwardingListener.getPopup():androidx.appcompat.view.menu.ShowableListMenu
        // invoke: androidx.appcompat.view.menu.ShowableListMenu.isShowing():boolean
        // invoke: androidx.appcompat.view.menu.ShowableListMenu.show():void
    }
    protected onForwardingStopped():boolean {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // invoke: androidx.appcompat.widget.ForwardingListener.getPopup():androidx.appcompat.view.menu.ShowableListMenu
        // invoke: androidx.appcompat.view.menu.ShowableListMenu.isShowing():boolean
        // invoke: androidx.appcompat.view.menu.ShowableListMenu.dismiss():void
    }
    onLongPress():void {
        // registers=12, insnsUnits=55, instructions=30, tries=0
        // field-ref: androidx.appcompat.widget.ForwardingListener->mSrc:android.view.View
        // field-ref: androidx.appcompat.widget.ForwardingListener->mForwarding:boolean
        // invoke: androidx.appcompat.widget.ForwardingListener.clearCallbacks():void
        // invoke: android.view.View.isEnabled():boolean
        // invoke: android.view.View.isLongClickable():boolean
        // invoke: androidx.appcompat.widget.ForwardingListener.onForwardingStarted():boolean
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.ViewParent.requestDisallowInterceptTouchEvent(boolean):void
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: android.view.MotionEvent.obtain(long, long, int, float, float, int):android.view.MotionEvent
        // invoke: android.view.View.onTouchEvent(android.view.MotionEvent):boolean
        // invoke: android.view.MotionEvent.recycle():void
    }
    public onTouch(android.view.View, android.view.MotionEvent):boolean {
        // registers=13, insnsUnits=70, instructions=43, tries=0
        // field-ref: androidx.appcompat.widget.ForwardingListener->mForwarding:boolean
        // field-ref: androidx.appcompat.widget.ForwardingListener->mSrc:android.view.View
        // field-ref: androidx.appcompat.widget.ForwardingListener->mForwarding:boolean
        // invoke: androidx.appcompat.widget.ForwardingListener.onTouchForwarded(android.view.MotionEvent):boolean
        // invoke: androidx.appcompat.widget.ForwardingListener.onForwardingStopped():boolean
        // invoke: androidx.appcompat.widget.ForwardingListener.onTouchObserved(android.view.MotionEvent):boolean
        // invoke: androidx.appcompat.widget.ForwardingListener.onForwardingStarted():boolean
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: android.view.MotionEvent.obtain(long, long, int, float, float, int):android.view.MotionEvent
        // invoke: android.view.View.onTouchEvent(android.view.MotionEvent):boolean
        // invoke: android.view.MotionEvent.recycle():void
    }
    public onViewAttachedToWindow(android.view.View):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onViewDetachedFromWindow(android.view.View):void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.ForwardingListener->mForwarding:boolean
        // field-ref: androidx.appcompat.widget.ForwardingListener->mActivePointerId:int
        // field-ref: androidx.appcompat.widget.ForwardingListener->mDisallowIntercept:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.ForwardingListener->mSrc:android.view.View
        // invoke: android.view.View.removeCallbacks(java.lang.Runnable):boolean
    }
}
