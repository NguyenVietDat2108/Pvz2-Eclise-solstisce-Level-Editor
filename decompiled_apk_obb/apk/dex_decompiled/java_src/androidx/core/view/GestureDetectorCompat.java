package androidx.core.view;
// SourceFile: GestureDetectorCompat.java from classes.dex
public final class GestureDetectorCompat {
    private final androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImpl mImpl;

    public <init>(android.content.Context, android.view.GestureDetector$OnGestureListener):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.view.GestureDetectorCompat.<init>(android.content.Context, android.view.GestureDetector$OnGestureListener, android.os.Handler):void
    }
    public <init>(android.content.Context, android.view.GestureDetector$OnGestureListener, android.os.Handler):void {
        // registers=6, insnsUnits=25, instructions=12, tries=0
        // type-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplJellybeanMr2
        // type-ref: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.GestureDetectorCompat->mImpl:androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImpl
        // field-ref: androidx.core.view.GestureDetectorCompat->mImpl:androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImpl
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplJellybeanMr2.<init>(android.content.Context, android.view.GestureDetector$OnGestureListener, android.os.Handler):void
        // invoke: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImplBase.<init>(android.content.Context, android.view.GestureDetector$OnGestureListener, android.os.Handler):void
    }
    public isLongpressEnabled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.GestureDetectorCompat->mImpl:androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImpl
        // invoke: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImpl.isLongpressEnabled():boolean
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.GestureDetectorCompat->mImpl:androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImpl
        // invoke: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImpl.onTouchEvent(android.view.MotionEvent):boolean
    }
    public setIsLongpressEnabled(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.GestureDetectorCompat->mImpl:androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImpl
        // invoke: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImpl.setIsLongpressEnabled(boolean):void
    }
    public setOnDoubleTapListener(android.view.GestureDetector$OnDoubleTapListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.GestureDetectorCompat->mImpl:androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImpl
        // invoke: androidx.core.view.GestureDetectorCompat$GestureDetectorCompatImpl.setOnDoubleTapListener(android.view.GestureDetector$OnDoubleTapListener):void
    }
}
