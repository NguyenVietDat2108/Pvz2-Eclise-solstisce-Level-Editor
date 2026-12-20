package androidx.fragment.app;
// SourceFile: FragmentContainerView.kt from classes.dex
public final class FragmentContainerView extends android.widget.FrameLayout {
    private android.view.View$OnApplyWindowInsetsListener applyWindowInsetsListener;
    private final java.util.List disappearingFragmentChildren;
    private boolean drawDisappearingViewsFirst;
    private final java.util.List transitioningFragmentViews;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=30, instructions=14, tries=0
        // const-string: "context"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // field-ref: androidx.fragment.app.FragmentContainerView->disappearingFragmentChildren:java.util.List
        // field-ref: androidx.fragment.app.FragmentContainerView->transitioningFragmentViews:java.util.List
        // field-ref: androidx.fragment.app.FragmentContainerView->drawDisappearingViewsFirst:boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=10, insnsUnits=15, instructions=10, tries=0
        // const-string: "context"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.FragmentContainerView.<init>(android.content.Context, android.util.AttributeSet, int, int, kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=6, insnsUnits=109, instructions=51, tries=0
        // const-string: "context"
        // const-string: "FragmentContainerView"
        // const-string: "android:name"
        // const-string: "class"
        // const-string: "FragmentContainerView must be within a FragmentActivity to use "
        // const-string: "=\""
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentContainerView->disappearingFragmentChildren:java.util.List
        // field-ref: androidx.fragment.app.FragmentContainerView->transitioningFragmentViews:java.util.List
        // field-ref: androidx.fragment.app.FragmentContainerView->drawDisappearingViewsFirst:boolean
        // field-ref: androidx.fragment.R$styleable->FragmentContainerView:int[]
        // field-ref: androidx.fragment.R$styleable->FragmentContainerView_android_name:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: android.widget.FrameLayout.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.util.AttributeSet.getClassAttribute():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.fragment.app.FragmentContainerView.isInEditMode():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int, int, kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=6, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.fragment.app.FragmentContainerView.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, androidx.fragment.app.FragmentManager):void {
        // registers=9, insnsUnits=166, instructions=78, tries=0
        // const-string: "context"
        // const-string: "attrs"
        // const-string: "fm"
        // const-string: "FragmentContainerView"
        // const-string: " with tag "
        // const-string: ""
        // const-string: "FragmentContainerView must have an android:id to add Fragment "
        // const-string: "fm.fragmentFactory.insta…ontext.classLoader, name)"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentContainerView->disappearingFragmentChildren:java.util.List
        // field-ref: androidx.fragment.app.FragmentContainerView->transitioningFragmentViews:java.util.List
        // field-ref: androidx.fragment.app.FragmentContainerView->drawDisappearingViewsFirst:boolean
        // field-ref: androidx.fragment.R$styleable->FragmentContainerView:int[]
        // field-ref: androidx.fragment.R$styleable->FragmentContainerView_android_name:int
        // field-ref: androidx.fragment.R$styleable->FragmentContainerView_android_tag:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: android.widget.FrameLayout.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.util.AttributeSet.getClassAttribute():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.fragment.app.FragmentContainerView.getId():int
        // invoke: androidx.fragment.app.FragmentManager.findFragmentById(int):androidx.fragment.app.Fragment
        // invoke: kotlin.jvm.internal.Intrinsics.stringPlus(java.lang.String, java.lang.Object):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.getFragmentFactory():androidx.fragment.app.FragmentFactory
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: androidx.fragment.app.FragmentFactory.instantiate(java.lang.ClassLoader, java.lang.String):androidx.fragment.app.Fragment
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.Fragment.onInflate(android.content.Context, android.util.AttributeSet, android.os.Bundle):void
        // invoke: androidx.fragment.app.FragmentManager.beginTransaction():androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.setReorderingAllowed(boolean):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.add(android.view.ViewGroup, androidx.fragment.app.Fragment, java.lang.String):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.commitNowAllowingStateLoss():void
        // invoke: androidx.fragment.app.FragmentManager.onContainerAvailable(androidx.fragment.app.FragmentContainerView):void
    }
    private final addDisappearingFragmentView(android.view.View):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.fragment.app.FragmentContainerView->transitioningFragmentViews:java.util.List
        // field-ref: androidx.fragment.app.FragmentContainerView->disappearingFragmentChildren:java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void {
        // registers=5, insnsUnits=49, instructions=22, tries=0
        // const-string: "child"
        // const-string: "Views added to a FragmentContainerView must be associated with a Fragment. View "
        // const-string: " is not associated with a Fragment."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.getViewFragment(android.view.View):androidx.fragment.app.Fragment
        // invoke: android.widget.FrameLayout.addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public dispatchApplyWindowInsets(android.view.WindowInsets):android.view.WindowInsets {
        // registers=6, insnsUnits=72, instructions=38, tries=0
        // const-string: "insets"
        // const-string: "toWindowInsetsCompat(insets)"
        // type-ref: android.view.View
        // type-ref: android.view.View
        // field-ref: androidx.fragment.app.FragmentContainerView->applyWindowInsetsListener:android.view.View$OnApplyWindowInsetsListener
        // field-ref: androidx.fragment.app.FragmentContainerView$Api20Impl->INSTANCE:androidx.fragment.app.FragmentContainerView$Api20Impl
        // field-ref: androidx.fragment.app.FragmentContainerView->applyWindowInsetsListener:android.view.View$OnApplyWindowInsetsListener
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsetsCompat(android.view.WindowInsets):androidx.core.view.WindowInsetsCompat
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: androidx.fragment.app.FragmentContainerView$Api20Impl.onApplyWindowInsets(android.view.View$OnApplyWindowInsetsListener, android.view.View, android.view.WindowInsets):android.view.WindowInsets
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsetsCompat(android.view.WindowInsets):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.ViewCompat.onApplyWindowInsets(android.view.View, androidx.core.view.WindowInsetsCompat):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.isConsumed():boolean
        // invoke: androidx.fragment.app.FragmentContainerView.getChildCount():int
        // invoke: androidx.fragment.app.FragmentContainerView.getChildAt(int):android.view.View
        // invoke: androidx.core.view.ViewCompat.dispatchApplyWindowInsets(android.view.View, androidx.core.view.WindowInsetsCompat):androidx.core.view.WindowInsetsCompat
    }
    protected dispatchDraw(android.graphics.Canvas):void {
        // registers=6, insnsUnits=41, instructions=20, tries=0
        // const-string: "canvas"
        // type-ref: java.lang.Iterable
        // type-ref: android.view.View
        // field-ref: androidx.fragment.app.FragmentContainerView->drawDisappearingViewsFirst:boolean
        // field-ref: androidx.fragment.app.FragmentContainerView->disappearingFragmentChildren:java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentContainerView.getDrawingTime():long
        // invoke: android.widget.FrameLayout.drawChild(android.graphics.Canvas, android.view.View, long):boolean
        // invoke: android.widget.FrameLayout.dispatchDraw(android.graphics.Canvas):void
    }
    protected drawChild(android.graphics.Canvas, android.view.View, long):boolean {
        // registers=6, insnsUnits=41, instructions=21, tries=0
        // const-string: "canvas"
        // const-string: "child"
        // type-ref: java.util.Collection
        // field-ref: androidx.fragment.app.FragmentContainerView->drawDisappearingViewsFirst:boolean
        // field-ref: androidx.fragment.app.FragmentContainerView->disappearingFragmentChildren:java.util.List
        // field-ref: androidx.fragment.app.FragmentContainerView->disappearingFragmentChildren:java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: android.widget.FrameLayout.drawChild(android.graphics.Canvas, android.view.View, long):boolean
    }
    public endViewTransition(android.view.View):void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // const-string: "view"
        // field-ref: androidx.fragment.app.FragmentContainerView->transitioningFragmentViews:java.util.List
        // field-ref: androidx.fragment.app.FragmentContainerView->disappearingFragmentChildren:java.util.List
        // field-ref: androidx.fragment.app.FragmentContainerView->drawDisappearingViewsFirst:boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.List.remove(java.lang.Object):boolean
        // invoke: java.util.List.remove(java.lang.Object):boolean
        // invoke: android.widget.FrameLayout.endViewTransition(android.view.View):void
    }
    public final getFragment():androidx.fragment.app.Fragment {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // type-ref: android.view.View
        // invoke: androidx.fragment.app.FragmentManager.findFragmentManager(android.view.View):androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentContainerView.getId():int
        // invoke: androidx.fragment.app.FragmentManager.findFragmentById(int):androidx.fragment.app.Fragment
    }
    public onApplyWindowInsets(android.view.WindowInsets):android.view.WindowInsets {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "insets"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public removeAllViewsInLayout():void {
        // registers=4, insnsUnits=31, instructions=16, tries=0
        // const-string: "view"
        // invoke: androidx.fragment.app.FragmentContainerView.getChildCount():int
        // invoke: androidx.fragment.app.FragmentContainerView.getChildAt(int):android.view.View
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.FragmentContainerView.addDisappearingFragmentView(android.view.View):void
        // invoke: android.widget.FrameLayout.removeAllViewsInLayout():void
    }
    public removeView(android.view.View):void {
        // registers=3, insnsUnits=12, instructions=5, tries=0
        // const-string: "view"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.FragmentContainerView.addDisappearingFragmentView(android.view.View):void
        // invoke: android.widget.FrameLayout.removeView(android.view.View):void
    }
    public removeViewAt(int):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // const-string: "view"
        // invoke: androidx.fragment.app.FragmentContainerView.getChildAt(int):android.view.View
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.FragmentContainerView.addDisappearingFragmentView(android.view.View):void
        // invoke: android.widget.FrameLayout.removeViewAt(int):void
    }
    public removeViewInLayout(android.view.View):void {
        // registers=3, insnsUnits=12, instructions=5, tries=0
        // const-string: "view"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.FragmentContainerView.addDisappearingFragmentView(android.view.View):void
        // invoke: android.widget.FrameLayout.removeViewInLayout(android.view.View):void
    }
    public removeViews(int, int):void {
        // registers=7, insnsUnits=28, instructions=15, tries=0
        // const-string: "view"
        // invoke: androidx.fragment.app.FragmentContainerView.getChildAt(int):android.view.View
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.FragmentContainerView.addDisappearingFragmentView(android.view.View):void
        // invoke: android.widget.FrameLayout.removeViews(int, int):void
    }
    public removeViewsInLayout(int, int):void {
        // registers=7, insnsUnits=28, instructions=15, tries=0
        // const-string: "view"
        // invoke: androidx.fragment.app.FragmentContainerView.getChildAt(int):android.view.View
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: androidx.fragment.app.FragmentContainerView.addDisappearingFragmentView(android.view.View):void
        // invoke: android.widget.FrameLayout.removeViewsInLayout(int, int):void
    }
    public final setDrawDisappearingViewsLast(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentContainerView->drawDisappearingViewsFirst:boolean
    }
    public setLayoutTransition(android.animation.LayoutTransition):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // const-string: "FragmentContainerView does not support Layout Transitions or animateLayoutChanges=\"true\"."
        // type-ref: java.lang.UnsupportedOperationException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.FrameLayout.setLayoutTransition(android.animation.LayoutTransition):void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public setOnApplyWindowInsetsListener(android.view.View$OnApplyWindowInsetsListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "listener"
        // field-ref: androidx.fragment.app.FragmentContainerView->applyWindowInsetsListener:android.view.View$OnApplyWindowInsetsListener
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public startViewTransition(android.view.View):void {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "view"
        // field-ref: androidx.fragment.app.FragmentContainerView->transitioningFragmentViews:java.util.List
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.widget.FrameLayout.startViewTransition(android.view.View):void
    }
}
