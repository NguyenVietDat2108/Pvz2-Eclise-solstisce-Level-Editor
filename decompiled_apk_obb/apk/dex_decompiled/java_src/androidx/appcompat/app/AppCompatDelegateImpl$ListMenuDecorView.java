package androidx.appcompat.app;
// SourceFile: AppCompatDelegateImpl.java from classes.dex
class AppCompatDelegateImpl$ListMenuDecorView extends androidx.appcompat.widget.ContentFrameLayout {
    final androidx.appcompat.app.AppCompatDelegateImpl this$0;

    public <init>(androidx.appcompat.app.AppCompatDelegateImpl, android.content.Context):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ListMenuDecorView->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.widget.ContentFrameLayout.<init>(android.content.Context):void
    }
    private isOutOfBounds(int, int):boolean {
        // registers=4, insnsUnits=26, instructions=16, tries=0
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$ListMenuDecorView.getWidth():int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$ListMenuDecorView.getHeight():int
    }
    public dispatchKeyEvent(android.view.KeyEvent):boolean {
        // registers=3, insnsUnits=19, instructions=12, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ListMenuDecorView->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.dispatchKeyEvent(android.view.KeyEvent):boolean
        // invoke: androidx.appcompat.widget.ContentFrameLayout.dispatchKeyEvent(android.view.KeyEvent):boolean
    }
    public onInterceptTouchEvent(android.view.MotionEvent):boolean {
        // registers=4, insnsUnits=35, instructions=20, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ListMenuDecorView->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$ListMenuDecorView.isOutOfBounds(int, int):boolean
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.closePanel(int):void
        // invoke: androidx.appcompat.widget.ContentFrameLayout.onInterceptTouchEvent(android.view.MotionEvent):boolean
    }
    public setBackgroundResource(int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$ListMenuDecorView.getContext():android.content.Context
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$ListMenuDecorView.setBackgroundDrawable(android.graphics.drawable.Drawable):void
    }
}
