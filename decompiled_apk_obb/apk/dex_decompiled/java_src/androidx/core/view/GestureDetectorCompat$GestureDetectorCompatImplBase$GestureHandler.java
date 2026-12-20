package androidx.core.view;
// SourceFile: GestureDetectorCompat.java from classes.dex
class GestureDetectorCompat$GestureDetectorCompatImplBase$GestureHandler extends android.os.Handler {
    final androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase this$0;

    <init>(androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase$GestureHandler->this$0:androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase
        // invoke: android.os.Handler.<init>():void
    }
    <init>(androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase, android.os.Handler):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase$GestureHandler->this$0:androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    public handleMessage(android.os.Message):void {
        // registers=5, insnsUnits=81, instructions=41, tries=0
        // const-string: "Unknown message "
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Message->what:int
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase$GestureHandler->this$0:androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDoubleTapListener:android.view.GestureDetector$OnDoubleTapListener
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase$GestureHandler->this$0:androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mStillDown:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase$GestureHandler->this$0:androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDoubleTapListener:android.view.GestureDetector$OnDoubleTapListener
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase$GestureHandler->this$0:androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mCurrentDownEvent:android.view.MotionEvent
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase$GestureHandler->this$0:androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mDeferConfirmSingleTap:boolean
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase$GestureHandler->this$0:androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase$GestureHandler->this$0:androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mListener:android.view.GestureDetector$OnGestureListener
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase$GestureHandler->this$0:androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase->mCurrentDownEvent:android.view.MotionEvent
        // invoke: android.view.GestureDetector$OnDoubleTapListener.onSingleTapConfirmed(android.view.MotionEvent):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase.dispatchLongPress():void
        // invoke: android.view.GestureDetector$OnGestureListener.onShowPress(android.view.MotionEvent):void
    }
}
