package androidx.appcompat.app;
// SourceFile: AppCompatDelegateImpl.java from classes.dex
class AppCompatDelegateImpl$3 implements androidx.core.view.OnApplyWindowInsetsListener {
    final androidx.appcompat.app.AppCompatDelegateImpl this$0;

    <init>(androidx.appcompat.app.AppCompatDelegateImpl):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$3->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: java.lang.Object.<init>():void
    }
    public onApplyWindowInsets(android.view.View, androidx.core.view.WindowInsetsCompat):androidx.core.view.WindowInsetsCompat {
        // registers=7, insnsUnits=34, instructions=18, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$3->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetTop():int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.updateStatusGuard(androidx.core.view.WindowInsetsCompat, android.graphics.Rect):int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetLeft():int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetRight():int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetBottom():int
        // invoke: androidx.core.view.WindowInsetsCompat.replaceSystemWindowInsets(int, int, int, int):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.ViewCompat.onApplyWindowInsets(android.view.View, androidx.core.view.WindowInsetsCompat):androidx.core.view.WindowInsetsCompat
    }
}
