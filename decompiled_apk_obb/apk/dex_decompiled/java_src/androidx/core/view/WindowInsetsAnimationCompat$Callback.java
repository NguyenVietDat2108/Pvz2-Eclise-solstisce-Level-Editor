package androidx.core.view;
// SourceFile: WindowInsetsAnimationCompat.java from classes.dex
public abstract class WindowInsetsAnimationCompat$Callback {
    public static final int DISPATCH_MODE_CONTINUE_ON_SUBTREE;
    public static final int DISPATCH_MODE_STOP;
    android.view.WindowInsets mDispachedInsets;
    private final int mDispatchMode;

    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Callback->mDispatchMode:int
        // invoke: java.lang.Object.<init>():void
    }
    public final getDispatchMode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Callback->mDispatchMode:int
    }
    public onEnd(androidx.core.view.WindowInsetsAnimationCompat):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onPrepare(androidx.core.view.WindowInsetsAnimationCompat):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public abstract onProgress(androidx.core.view.WindowInsetsCompat, java.util.List):androidx.core.view.WindowInsetsCompat {
    }
    public onStart(androidx.core.view.WindowInsetsAnimationCompat, androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat):androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
}
