package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class ML {
    public static byte[] A00;
    public static final int A01;
    public static final int A02;
    public static final java.util.concurrent.ConcurrentHashMap A03;
    public static final java.util.concurrent.atomic.AtomicInteger A04;

    public static <clinit>():void {
        // registers=2, insnsUnits=37, instructions=19, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.facebook.ads.redexgen.X.ML->A02:int
        // field-ref: com.facebook.ads.redexgen.X.ML->A01:int
        // field-ref: com.facebook.ads.redexgen.X.ML->A04:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.facebook.ads.redexgen.X.ML->A03:java.util.concurrent.ConcurrentHashMap
        // invoke: com.facebook.ads.redexgen.X.ML.A0E():void
        // invoke: com.facebook.ads.redexgen.X.2U.A01(int, int):int
        // invoke: com.facebook.ads.redexgen.X.2U.A01(int, int):int
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00():int {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.facebook.ads.redexgen.X.ML->A04:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.facebook.ads.redexgen.X.ML->A04:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: java.util.concurrent.atomic.AtomicInteger.compareAndSet(int, int):boolean
    }
    public static A01(int):int {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Lm->A01:android.util.DisplayMetrics
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
    }
    public static A02(int):int {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // invoke: com.facebook.ads.redexgen.X.ML.A0a(int):boolean
        // invoke: com.facebook.ads.redexgen.X.2U.A02(int, int, float):int
        // invoke: com.facebook.ads.redexgen.X.2U.A02(int, int, float):int
    }
    public static A03(android.widget.TextView):int {
        // registers=5, insnsUnits=45, instructions=27, tries=0
        // invoke: android.widget.TextView.getLayout():android.text.Layout
        // invoke: android.widget.TextView.getLayout():android.text.Layout
        // invoke: android.text.Layout.getLineCount():int
        // invoke: android.text.Layout.getEllipsisCount(int):int
        // invoke: android.widget.TextView.getText():java.lang.CharSequence
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.Math.ceil(double):double
    }
    public static A04(android.widget.TextView, int):int {
        // registers=5, insnsUnits=18, instructions=11, tries=0
        // invoke: com.facebook.ads.redexgen.X.ML.A03(android.widget.TextView):int
        // invoke: android.widget.TextView.getLineHeight():int
    }
    public static A05(int, int):android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.facebook.ads.redexgen.X.ML.A02(int):int
        // invoke: com.facebook.ads.redexgen.X.ML.A08(int, int, int):android.graphics.drawable.Drawable
    }
    public static A06(int, int):android.graphics.drawable.Drawable {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: android.graphics.drawable.GradientDrawable
        // invoke: android.graphics.drawable.GradientDrawable.<init>():void
        // invoke: android.graphics.drawable.GradientDrawable.setColor(int):void
        // invoke: android.graphics.drawable.GradientDrawable.setCornerRadius(float):void
    }
    public static A07(int, int):android.graphics.drawable.Drawable {
        // registers=5, insnsUnits=27, instructions=13, tries=0
        // type-ref: float[]
        // type-ref: android.graphics.drawable.shapes.RoundRectShape
        // type-ref: android.graphics.drawable.ShapeDrawable
        // invoke: java.util.Arrays.fill(float[], float):void
        // invoke: android.graphics.drawable.shapes.RoundRectShape.<init>(float[], android.graphics.RectF, float[]):void
        // invoke: android.graphics.drawable.ShapeDrawable.<init>(android.graphics.drawable.shapes.Shape):void
        // invoke: android.graphics.drawable.ShapeDrawable.getPaint():android.graphics.Paint
        // invoke: android.graphics.Paint.setColor(int):void
    }
    public static A08(int, int, int):android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.ML.A09(int, int, int, int):android.graphics.drawable.Drawable
    }
    public static A09(int, int, int, int):android.graphics.drawable.Drawable {
        // registers=6, insnsUnits=29, instructions=15, tries=0
        // type-ref: android.graphics.drawable.RippleDrawable
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.res.ColorStateList.valueOf(int):android.content.res.ColorStateList
        // invoke: com.facebook.ads.redexgen.X.ML.A06(int, int):android.graphics.drawable.Drawable
        // invoke: com.facebook.ads.redexgen.X.ML.A07(int, int):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.RippleDrawable.<init>(android.content.res.ColorStateList, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
        // invoke: com.facebook.ads.redexgen.X.ML.A0A(int, int, int):android.graphics.drawable.StateListDrawable
    }
    public static A0A(int, int, int):android.graphics.drawable.StateListDrawable {
        // registers=9, insnsUnits=29, instructions=16, tries=0
        // type-ref: int[][]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // invoke: com.facebook.ads.redexgen.X.ML.A0B(int[][], int[], int):android.graphics.drawable.StateListDrawable
    }
    public static A0B(int[][], int[], int):android.graphics.drawable.StateListDrawable {
        // registers=7, insnsUnits=32, instructions=16, tries=0
        // type-ref: android.graphics.drawable.StateListDrawable
        // type-ref: android.graphics.drawable.GradientDrawable
        // invoke: android.graphics.drawable.StateListDrawable.<init>():void
        // invoke: android.graphics.drawable.GradientDrawable.<init>():void
        // invoke: android.graphics.drawable.GradientDrawable.setColor(int):void
        // invoke: android.graphics.drawable.GradientDrawable.setCornerRadius(float):void
        // invoke: android.graphics.drawable.StateListDrawable.addState(int[], android.graphics.drawable.Drawable):void
    }
    public static A0C(android.view.ViewGroup):android.widget.TextView {
        // registers=4, insnsUnits=32, instructions=18, tries=0
        // type-ref: android.widget.TextView
        // type-ref: android.widget.TextView
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: com.facebook.ads.redexgen.X.ML.A0C(android.view.ViewGroup):android.widget.TextView
    }
    public static A0D(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.ML->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A0E():void {
        // registers=1, insnsUnits=23, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.ML->A00:byte[]
    }
    public static A0F(int, android.view.View):void {
        // registers=15, insnsUnits=81, instructions=36, tries=0
        // type-ref: android.view.animation.ScaleAnimation
        // type-ref: android.view.animation.AccelerateInterpolator
        // type-ref: android.view.animation.ScaleAnimation
        // type-ref: android.view.animation.BounceInterpolator
        // type-ref: com.facebook.ads.redexgen.X.Tb
        // invoke: android.view.animation.ScaleAnimation.<init>(float, float, float, float, int, float, int, float):void
        // invoke: android.view.animation.Animation.setDuration(long):void
        // invoke: android.view.animation.AccelerateInterpolator.<init>():void
        // invoke: android.view.animation.Animation.setInterpolator(android.view.animation.Interpolator):void
        // invoke: android.view.animation.ScaleAnimation.<init>(float, float, float, float, int, float, int, float):void
        // invoke: android.view.animation.ScaleAnimation.setDuration(long):void
        // invoke: android.view.animation.BounceInterpolator.<init>():void
        // invoke: android.view.animation.ScaleAnimation.setInterpolator(android.view.animation.Interpolator):void
        // invoke: com.facebook.ads.redexgen.X.Tb.<init>(android.view.View, android.view.animation.ScaleAnimation):void
        // invoke: android.view.animation.Animation.setAnimationListener(android.view.animation.Animation$AnimationListener):void
        // invoke: android.view.View.startAnimation(android.view.animation.Animation):void
    }
    public static A0G(int, android.view.View):void {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // type-ref: java.lang.Integer
        // field-ref: com.facebook.ads.redexgen.X.ML->A03:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.view.View.setId(int):void
        // invoke: com.facebook.ads.redexgen.X.ML.A0K(android.view.View):void
    }
    public static A0H(android.view.View):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.ML.A0N(android.view.View, int):void
    }
    public static A0I(android.view.View):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: com.facebook.ads.redexgen.X.ML.A0T(android.view.ViewGroup):void
    }
    public static A0J(android.view.View):void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // type-ref: android.view.ViewGroup
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
    }
    public static A0K(android.view.View):void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.generateViewId():int
        // invoke: android.view.View.setId(int):void
        // invoke: com.facebook.ads.redexgen.X.ML.A00():int
        // invoke: android.view.View.setId(int):void
    }
    public static A0L(android.view.View):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.ML.A0N(android.view.View, int):void
    }
    public static A0M(android.view.View, int):void {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // type-ref: android.graphics.drawable.ColorDrawable
        // type-ref: android.graphics.drawable.ColorDrawable
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.graphics.drawable.ColorDrawable.<init>(int):void
        // invoke: android.view.View.setBackground(android.graphics.drawable.Drawable):void
        // invoke: android.graphics.drawable.ColorDrawable.<init>(int):void
        // invoke: android.view.View.setBackgroundDrawable(android.graphics.drawable.Drawable):void
    }
    public static A0N(android.view.View, int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: android.view.View.setVisibility(int):void
    }
    public static A0O(android.view.View, int, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // invoke: com.facebook.ads.redexgen.X.ML.A02(int):int
        // invoke: com.facebook.ads.redexgen.X.ML.A08(int, int, int):android.graphics.drawable.Drawable
        // invoke: com.facebook.ads.redexgen.X.ML.A0S(android.view.View, android.graphics.drawable.Drawable):void
    }
    public static A0P(android.view.View, int, int, int):void {
        // registers=8, insnsUnits=31, instructions=16, tries=0
        // type-ref: int[]
        // type-ref: android.graphics.drawable.GradientDrawable
        // field-ref: android.graphics.drawable.GradientDrawable$Orientation->TOP_BOTTOM:android.graphics.drawable.GradientDrawable$Orientation
        // field-ref: com.facebook.ads.redexgen.X.ML->A02:int
        // field-ref: com.facebook.ads.redexgen.X.ML->A01:int
        // invoke: android.graphics.drawable.GradientDrawable.<init>(android.graphics.drawable.GradientDrawable$Orientation, int[]):void
        // invoke: android.graphics.drawable.GradientDrawable.setCornerRadius(float):void
        // invoke: android.graphics.drawable.GradientDrawable.setStroke(int, int):void
        // invoke: com.facebook.ads.redexgen.X.ML.A0S(android.view.View, android.graphics.drawable.Drawable):void
    }
    public static A0Q(android.view.View, int, int, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // invoke: com.facebook.ads.redexgen.X.ML.A02(int):int
        // invoke: com.facebook.ads.redexgen.X.ML.A09(int, int, int, int):android.graphics.drawable.Drawable
        // invoke: com.facebook.ads.redexgen.X.ML.A0S(android.view.View, android.graphics.drawable.Drawable):void
    }
    public static A0R(android.view.View, android.content.Context):void {
        // registers=6, insnsUnits=28, instructions=15, tries=0
        // type-ref: int[]
        // type-ref: android.graphics.drawable.GradientDrawable
        // field-ref: android.graphics.drawable.GradientDrawable$Orientation->TOP_BOTTOM:android.graphics.drawable.GradientDrawable$Orientation
        // field-ref: com.facebook.ads.redexgen.X.ML->A02:int
        // field-ref: com.facebook.ads.redexgen.X.ML->A01:int
        // invoke: android.graphics.drawable.GradientDrawable.<init>(android.graphics.drawable.GradientDrawable$Orientation, int[]):void
        // invoke: android.graphics.drawable.GradientDrawable.setCornerRadius(float):void
        // invoke: com.facebook.ads.redexgen.X.ML.A0S(android.view.View, android.graphics.drawable.Drawable):void
    }
    public static A0S(android.view.View, android.graphics.drawable.Drawable):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.setBackground(android.graphics.drawable.Drawable):void
        // invoke: android.view.View.setBackgroundDrawable(android.graphics.drawable.Drawable):void
    }
    public static A0T(android.view.ViewGroup):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.facebook.ads.redexgen.X.ML.A0U(android.view.ViewGroup, int):void
    }
    public static A0U(android.view.ViewGroup, int):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: android.transition.AutoTransition
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.transition.AutoTransition.<init>():void
        // invoke: com.facebook.ads.redexgen.X.ML.A0W(android.view.ViewGroup, android.transition.Transition, int):void
    }
    public static A0V(android.view.ViewGroup, android.transition.Transition):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.facebook.ads.redexgen.X.ML.A0W(android.view.ViewGroup, android.transition.Transition, int):void
    }
    public static A0W(android.view.ViewGroup, android.transition.Transition, int):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // type-ref: android.view.animation.AccelerateDecelerateInterpolator
        // invoke: android.transition.Transition.setDuration(long):android.transition.Transition
        // invoke: android.view.animation.AccelerateDecelerateInterpolator.<init>():void
        // invoke: android.transition.Transition.setInterpolator(android.animation.TimeInterpolator):android.transition.Transition
        // invoke: android.transition.TransitionManager.beginDelayedTransition(android.view.ViewGroup, android.transition.Transition):void
    }
    public static A0X(android.widget.TextView, boolean, int):void {
        // registers=7, insnsUnits=46, instructions=26, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.graphics.Typeface->SANS_SERIF:android.graphics.Typeface
        // field-ref: android.graphics.Typeface->SANS_SERIF:android.graphics.Typeface
        // invoke: com.facebook.ads.redexgen.X.ML.A0D(int, int, int):java.lang.String
        // invoke: android.graphics.Typeface.create(java.lang.String, int):android.graphics.Typeface
        // invoke: android.widget.TextView.setTypeface(android.graphics.Typeface):void
        // invoke: android.widget.TextView.setTextSize(int, float):void
        // invoke: android.graphics.Typeface.create(android.graphics.Typeface, int):android.graphics.Typeface
        // invoke: android.graphics.Typeface.create(android.graphics.Typeface, int):android.graphics.Typeface
    }
    public static A0Y(android.widget.Toast, java.lang.String, int, int, int):void {
        // registers=6, insnsUnits=27, instructions=13, tries=0
        // type-ref: android.view.ViewGroup
        // invoke: android.widget.Toast.setGravity(int, int, int):void
        // invoke: android.widget.Toast.getView():android.view.View
        // invoke: com.facebook.ads.redexgen.X.ML.A0C(android.view.ViewGroup):android.widget.TextView
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.widget.TextView.setGravity(int):void
    }
    public static A0Z(android.view.View[]):void {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // invoke: com.facebook.ads.redexgen.X.ML.A0J(android.view.View):void
    }
    public static A0a(int):boolean {
        // registers=5, insnsUnits=14, instructions=9, tries=0
        // invoke: com.facebook.ads.redexgen.X.2U.A00(int):double
    }
}
