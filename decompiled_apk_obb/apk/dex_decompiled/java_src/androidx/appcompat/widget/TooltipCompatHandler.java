package androidx.appcompat.widget;
// SourceFile: TooltipCompatHandler.java from classes.dex
class TooltipCompatHandler implements android.view.View$OnLongClickListener, android.view.View$OnHoverListener, android.view.View$OnAttachStateChangeListener {
    private static final long HOVER_HIDE_TIMEOUT_MS;
    private static final long HOVER_HIDE_TIMEOUT_SHORT_MS;
    private static final long LONG_CLICK_HIDE_TIMEOUT_MS;
    private static final java.lang.String TAG;
    private static androidx.appcompat.widget.TooltipCompatHandler sActiveHandler;
    private static androidx.appcompat.widget.TooltipCompatHandler sPendingHandler;
    private final android.view.View mAnchor;
    private int mAnchorX;
    private int mAnchorY;
    private boolean mFromTouch;
    private final java.lang.Runnable mHideRunnable;
    private final int mHoverSlop;
    private androidx.appcompat.widget.TooltipPopup mPopup;
    private final java.lang.Runnable mShowRunnable;
    private final java.lang.CharSequence mTooltipText;

    private <init>(android.view.View, java.lang.CharSequence):void {
        // registers=4, insnsUnits=45, instructions=20, tries=0
        // type-ref: androidx.appcompat.widget.TooltipCompatHandler$1
        // type-ref: androidx.appcompat.widget.TooltipCompatHandler$2
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mShowRunnable:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mHideRunnable:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchor:android.view.View
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mTooltipText:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mHoverSlop:int
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.appcompat.widget.TooltipCompatHandler$1.<init>(androidx.appcompat.widget.TooltipCompatHandler):void
        // invoke: androidx.appcompat.widget.TooltipCompatHandler$2.<init>(androidx.appcompat.widget.TooltipCompatHandler):void
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: android.view.ViewConfiguration.get(android.content.Context):android.view.ViewConfiguration
        // invoke: androidx.core.view.ViewConfigurationCompat.getScaledHoverSlop(android.view.ViewConfiguration):int
        // invoke: androidx.appcompat.widget.TooltipCompatHandler.clearAnchorPos():void
        // invoke: android.view.View.setOnLongClickListener(android.view.View$OnLongClickListener):void
        // invoke: android.view.View.setOnHoverListener(android.view.View$OnHoverListener):void
    }
    private cancelPendingShow():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchor:android.view.View
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mShowRunnable:java.lang.Runnable
        // invoke: android.view.View.removeCallbacks(java.lang.Runnable):boolean
    }
    private clearAnchorPos():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchorX:int
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchorY:int
    }
    private scheduleShow():void {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchor:android.view.View
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mShowRunnable:java.lang.Runnable
        // invoke: android.view.ViewConfiguration.getLongPressTimeout():int
        // invoke: android.view.View.postDelayed(java.lang.Runnable, long):boolean
    }
    private static setPendingHandler(androidx.appcompat.widget.TooltipCompatHandler):void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->sPendingHandler:androidx.appcompat.widget.TooltipCompatHandler
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->sPendingHandler:androidx.appcompat.widget.TooltipCompatHandler
        // invoke: androidx.appcompat.widget.TooltipCompatHandler.cancelPendingShow():void
        // invoke: androidx.appcompat.widget.TooltipCompatHandler.scheduleShow():void
    }
    public static setTooltipText(android.view.View, java.lang.CharSequence):void {
        // registers=4, insnsUnits=46, instructions=22, tries=0
        // type-ref: androidx.appcompat.widget.TooltipCompatHandler
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->sPendingHandler:androidx.appcompat.widget.TooltipCompatHandler
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchor:android.view.View
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->sActiveHandler:androidx.appcompat.widget.TooltipCompatHandler
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchor:android.view.View
        // invoke: androidx.appcompat.widget.TooltipCompatHandler.setPendingHandler(androidx.appcompat.widget.TooltipCompatHandler):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.widget.TooltipCompatHandler.hide():void
        // invoke: android.view.View.setOnLongClickListener(android.view.View$OnLongClickListener):void
        // invoke: android.view.View.setLongClickable(boolean):void
        // invoke: android.view.View.setOnHoverListener(android.view.View$OnHoverListener):void
        // invoke: androidx.appcompat.widget.TooltipCompatHandler.<init>(android.view.View, java.lang.CharSequence):void
    }
    private updateAnchorPos(android.view.MotionEvent):boolean {
        // registers=5, insnsUnits=42, instructions=24, tries=0
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchorX:int
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mHoverSlop:int
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchorY:int
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mHoverSlop:int
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchorX:int
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchorY:int
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.lang.Math.abs(int):int
    }
    hide():void {
        // registers=4, insnsUnits=47, instructions=22, tries=0
        // const-string: "TooltipCompatHandler"
        // const-string: "sActiveHandler.mPopup == null"
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->sActiveHandler:androidx.appcompat.widget.TooltipCompatHandler
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->sActiveHandler:androidx.appcompat.widget.TooltipCompatHandler
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mPopup:androidx.appcompat.widget.TooltipPopup
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mPopup:androidx.appcompat.widget.TooltipPopup
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchor:android.view.View
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->sPendingHandler:androidx.appcompat.widget.TooltipCompatHandler
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchor:android.view.View
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mHideRunnable:java.lang.Runnable
        // invoke: androidx.appcompat.widget.TooltipPopup.hide():void
        // invoke: androidx.appcompat.widget.TooltipCompatHandler.clearAnchorPos():void
        // invoke: android.view.View.removeOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: androidx.appcompat.widget.TooltipCompatHandler.setPendingHandler(androidx.appcompat.widget.TooltipCompatHandler):void
        // invoke: android.view.View.removeCallbacks(java.lang.Runnable):boolean
    }
    public onHover(android.view.View, android.view.MotionEvent):boolean {
        // registers=5, insnsUnits=78, instructions=41, tries=0
        // const-string: "accessibility"
        // type-ref: android.view.accessibility.AccessibilityManager
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mPopup:androidx.appcompat.widget.TooltipPopup
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mFromTouch:boolean
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchor:android.view.View
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchor:android.view.View
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mPopup:androidx.appcompat.widget.TooltipPopup
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.accessibility.AccessibilityManager.isEnabled():boolean
        // invoke: android.view.accessibility.AccessibilityManager.isTouchExplorationEnabled():boolean
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: androidx.appcompat.widget.TooltipCompatHandler.clearAnchorPos():void
        // invoke: androidx.appcompat.widget.TooltipCompatHandler.hide():void
        // invoke: android.view.View.isEnabled():boolean
        // invoke: androidx.appcompat.widget.TooltipCompatHandler.updateAnchorPos(android.view.MotionEvent):boolean
        // invoke: androidx.appcompat.widget.TooltipCompatHandler.setPendingHandler(androidx.appcompat.widget.TooltipCompatHandler):void
    }
    public onLongClick(android.view.View):boolean {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchorX:int
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchorY:int
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getHeight():int
        // invoke: androidx.appcompat.widget.TooltipCompatHandler.show(boolean):void
    }
    public onViewAttachedToWindow(android.view.View):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onViewDetachedFromWindow(android.view.View):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.widget.TooltipCompatHandler.hide():void
    }
    show(boolean):void {
        // registers=9, insnsUnits=102, instructions=52, tries=0
        // type-ref: androidx.appcompat.widget.TooltipPopup
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchor:android.view.View
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->sActiveHandler:androidx.appcompat.widget.TooltipCompatHandler
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->sActiveHandler:androidx.appcompat.widget.TooltipCompatHandler
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mFromTouch:boolean
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchor:android.view.View
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mPopup:androidx.appcompat.widget.TooltipPopup
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchor:android.view.View
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchorX:int
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchorY:int
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mFromTouch:boolean
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mTooltipText:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchor:android.view.View
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mFromTouch:boolean
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchor:android.view.View
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchor:android.view.View
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mHideRunnable:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mAnchor:android.view.View
        // field-ref: androidx.appcompat.widget.TooltipCompatHandler->mHideRunnable:java.lang.Runnable
        // invoke: androidx.core.view.ViewCompat.isAttachedToWindow(android.view.View):boolean
        // invoke: androidx.appcompat.widget.TooltipCompatHandler.setPendingHandler(androidx.appcompat.widget.TooltipCompatHandler):void
        // invoke: androidx.appcompat.widget.TooltipCompatHandler.hide():void
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.TooltipPopup.<init>(android.content.Context):void
        // invoke: androidx.appcompat.widget.TooltipPopup.show(android.view.View, int, int, boolean, java.lang.CharSequence):void
        // invoke: android.view.View.addOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
        // invoke: androidx.core.view.ViewCompat.getWindowSystemUiVisibility(android.view.View):int
        // invoke: android.view.ViewConfiguration.getLongPressTimeout():int
        // invoke: android.view.ViewConfiguration.getLongPressTimeout():int
        // invoke: android.view.View.removeCallbacks(java.lang.Runnable):boolean
        // invoke: android.view.View.postDelayed(java.lang.Runnable, long):boolean
    }
}
