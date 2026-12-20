package androidx.viewpager.widget;
// SourceFile: ViewPager.java from classes.dex
class ViewPager$4 implements androidx.core.view.OnApplyWindowInsetsListener {
    private final android.graphics.Rect mTempRect;
    final androidx.viewpager.widget.ViewPager this$0;

    <init>(androidx.viewpager.widget.ViewPager):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // type-ref: android.graphics.Rect
        // field-ref: androidx.viewpager.widget.ViewPager$4->this$0:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.ViewPager$4->mTempRect:android.graphics.Rect
        // invoke: java.lang.Object.<init>():void
        // invoke: android.graphics.Rect.<init>():void
    }
    public onApplyWindowInsets(android.view.View, androidx.core.view.WindowInsetsCompat):androidx.core.view.WindowInsetsCompat {
        // registers=8, insnsUnits=120, instructions=62, tries=0
        // field-ref: androidx.viewpager.widget.ViewPager$4->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: androidx.viewpager.widget.ViewPager$4->this$0:androidx.viewpager.widget.ViewPager
        // field-ref: androidx.viewpager.widget.ViewPager$4->this$0:androidx.viewpager.widget.ViewPager
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->top:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: android.graphics.Rect->bottom:int
        // invoke: androidx.core.view.ViewCompat.onApplyWindowInsets(android.view.View, androidx.core.view.WindowInsetsCompat):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.isConsumed():boolean
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetLeft():int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetTop():int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetRight():int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetBottom():int
        // invoke: androidx.viewpager.widget.ViewPager.getChildCount():int
        // invoke: androidx.viewpager.widget.ViewPager.getChildAt(int):android.view.View
        // invoke: androidx.core.view.ViewCompat.dispatchApplyWindowInsets(android.view.View, androidx.core.view.WindowInsetsCompat):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetLeft():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetTop():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetRight():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.core.view.WindowInsetsCompat.getSystemWindowInsetBottom():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.core.view.WindowInsetsCompat.replaceSystemWindowInsets(int, int, int, int):androidx.core.view.WindowInsetsCompat
    }
}
