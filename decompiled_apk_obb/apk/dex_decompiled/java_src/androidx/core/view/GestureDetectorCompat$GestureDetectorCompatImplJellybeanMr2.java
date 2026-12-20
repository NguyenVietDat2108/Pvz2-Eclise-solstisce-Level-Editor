package androidx.core.view;
// SourceFile: GestureDetectorCompat.java from classes.dex
class GestureDetectorCompat$GestureDetectorCompatImplJellybeanMr2 implements androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImpl {
    private final android.view.GestureDetector mDetector;

    <init>(android.content.Context, android.view.GestureDetector$OnGestureListener, android.os.Handler):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.view.GestureDetector
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplJellybeanMr2->mDetector:android.view.GestureDetector
        // invoke: java.lang.Object.<init>():void
        // invoke: android.view.GestureDetector.<init>(android.content.Context, android.view.GestureDetector$OnGestureListener, android.os.Handler):void
    }
    public isLongpressEnabled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplJellybeanMr2->mDetector:android.view.GestureDetector
        // invoke: android.view.GestureDetector.isLongpressEnabled():boolean
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplJellybeanMr2->mDetector:android.view.GestureDetector
        // invoke: android.view.GestureDetector.onTouchEvent(android.view.MotionEvent):boolean
    }
    public setIsLongpressEnabled(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplJellybeanMr2->mDetector:android.view.GestureDetector
        // invoke: android.view.GestureDetector.setIsLongpressEnabled(boolean):void
    }
    public setOnDoubleTapListener(android.view.GestureDetector$OnDoubleTapListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplJellybeanMr2->mDetector:android.view.GestureDetector
        // invoke: android.view.GestureDetector.setOnDoubleTapListener(android.view.GestureDetector$OnDoubleTapListener):void
    }
}
