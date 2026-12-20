package androidx.core.view;
// SourceFile: View.kt from classes.dex
public final class ViewKt {
    public static final doOnAttach(android.view.View, kotlin.jvm.functions.Function1):void {
        // registers=3, insnsUnits=31, instructions=14, tries=0
        // const-string: "$this$doOnAttach"
        // const-string: "action"
        // type-ref: androidx.core.view.ViewKt$doOnAttach$1
        // type-ref: android.view.View$OnAttachStateChangeListener
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.view.ViewCompat.isAttachedToWindow(android.view.View):boolean
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: androidx.core.view.ViewKt$doOnAttach$1.<init>(android.view.View, kotlin.jvm.functions.Function1):void
        // invoke: android.view.View.addOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
    }
    public static final doOnDetach(android.view.View, kotlin.jvm.functions.Function1):void {
        // registers=3, insnsUnits=31, instructions=14, tries=0
        // const-string: "$this$doOnDetach"
        // const-string: "action"
        // type-ref: androidx.core.view.ViewKt$doOnDetach$1
        // type-ref: android.view.View$OnAttachStateChangeListener
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.view.ViewCompat.isAttachedToWindow(android.view.View):boolean
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: androidx.core.view.ViewKt$doOnDetach$1.<init>(android.view.View, kotlin.jvm.functions.Function1):void
        // invoke: android.view.View.addOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
    }
    public static final doOnLayout(android.view.View, kotlin.jvm.functions.Function1):void {
        // registers=3, insnsUnits=37, instructions=17, tries=0
        // const-string: "$this$doOnLayout"
        // const-string: "action"
        // type-ref: androidx.core.view.ViewKt$doOnLayout$$inlined$doOnNextLayout$1
        // type-ref: android.view.View$OnLayoutChangeListener
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.view.ViewCompat.isLaidOut(android.view.View):boolean
        // invoke: android.view.View.isLayoutRequested():boolean
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: androidx.core.view.ViewKt$doOnLayout$$inlined$doOnNextLayout$1.<init>(kotlin.jvm.functions.Function1):void
        // invoke: android.view.View.addOnLayoutChangeListener(android.view.View$OnLayoutChangeListener):void
    }
    public static final doOnNextLayout(android.view.View, kotlin.jvm.functions.Function1):void {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // const-string: "$this$doOnNextLayout"
        // const-string: "action"
        // type-ref: androidx.core.view.ViewKt$doOnNextLayout$1
        // type-ref: android.view.View$OnLayoutChangeListener
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.view.ViewKt$doOnNextLayout$1.<init>(kotlin.jvm.functions.Function1):void
        // invoke: android.view.View.addOnLayoutChangeListener(android.view.View$OnLayoutChangeListener):void
    }
    public static final doOnPreDraw(android.view.View, kotlin.jvm.functions.Function1):androidx.core.view.OneShotPreDrawListener {
        // registers=3, insnsUnits=27, instructions=12, tries=0
        // const-string: "$this$doOnPreDraw"
        // const-string: "action"
        // const-string: "OneShotPreDrawListener.add(this) { action(this) }"
        // type-ref: androidx.core.view.ViewKt$doOnPreDraw$1
        // type-ref: java.lang.Runnable
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.view.ViewKt$doOnPreDraw$1.<init>(android.view.View, kotlin.jvm.functions.Function1):void
        // invoke: androidx.core.view.OneShotPreDrawListener.add(android.view.View, java.lang.Runnable):androidx.core.view.OneShotPreDrawListener
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
    }
    public static final drawToBitmap(android.view.View, android.graphics.Bitmap$Config):android.graphics.Bitmap {
        // registers=5, insnsUnits=67, instructions=33, tries=0
        // const-string: "$this$drawToBitmap"
        // const-string: "config"
        // const-string: "Bitmap.createBitmap(width, height, config)"
        // const-string: "View needs to be laid out before calling drawToBitmap()"
        // type-ref: android.graphics.Canvas
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.view.ViewCompat.isLaidOut(android.view.View):boolean
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getHeight():int
        // invoke: android.graphics.Bitmap.createBitmap(int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap
        // invoke: kotlin.jvm.internal.Intrinsics.checkExpressionValueIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Canvas.<init>(android.graphics.Bitmap):void
        // invoke: android.view.View.getScrollX():int
        // invoke: android.view.View.getScrollY():int
        // invoke: android.graphics.Canvas.translate(float, float):void
        // invoke: android.view.View.draw(android.graphics.Canvas):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static drawToBitmap$default(android.view.View, android.graphics.Bitmap$Config, int, java.lang.Object):android.graphics.Bitmap {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: android.graphics.Bitmap$Config->ARGB_8888:android.graphics.Bitmap$Config
        // invoke: androidx.core.view.ViewKt.drawToBitmap(android.view.View, android.graphics.Bitmap$Config):android.graphics.Bitmap
    }
    public static final getMarginBottom(android.view.View):int {
        // registers=2, insnsUnits=23, instructions=13, tries=0
        // const-string: "$this$marginBottom"
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // field-ref: android.view.ViewGroup$MarginLayoutParams->bottomMargin:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
    }
    public static final getMarginEnd(android.view.View):int {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // const-string: "$this$marginEnd"
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.core.view.MarginLayoutParamsCompat.getMarginEnd(android.view.ViewGroup$MarginLayoutParams):int
    }
    public static final getMarginLeft(android.view.View):int {
        // registers=2, insnsUnits=23, instructions=13, tries=0
        // const-string: "$this$marginLeft"
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // field-ref: android.view.ViewGroup$MarginLayoutParams->leftMargin:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
    }
    public static final getMarginRight(android.view.View):int {
        // registers=2, insnsUnits=23, instructions=13, tries=0
        // const-string: "$this$marginRight"
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // field-ref: android.view.ViewGroup$MarginLayoutParams->rightMargin:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
    }
    public static final getMarginStart(android.view.View):int {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // const-string: "$this$marginStart"
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: androidx.core.view.MarginLayoutParamsCompat.getMarginStart(android.view.ViewGroup$MarginLayoutParams):int
    }
    public static final getMarginTop(android.view.View):int {
        // registers=2, insnsUnits=23, instructions=13, tries=0
        // const-string: "$this$marginTop"
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // type-ref: android.view.ViewGroup$MarginLayoutParams
        // field-ref: android.view.ViewGroup$MarginLayoutParams->topMargin:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
    }
    public static final isGone(android.view.View):boolean {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // const-string: "$this$isGone"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.getVisibility():int
    }
    public static final isInvisible(android.view.View):boolean {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // const-string: "$this$isInvisible"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.getVisibility():int
    }
    public static final isVisible(android.view.View):boolean {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$isVisible"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.getVisibility():int
    }
    public static final postDelayed(android.view.View, long, kotlin.jvm.functions.Function0):java.lang.Runnable {
        // registers=5, insnsUnits=21, instructions=9, tries=0
        // const-string: "$this$postDelayed"
        // const-string: "action"
        // type-ref: androidx.core.view.ViewKt$postDelayed$runnable$1
        // type-ref: java.lang.Runnable
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.view.ViewKt$postDelayed$runnable$1.<init>(kotlin.jvm.functions.Function0):void
        // invoke: android.view.View.postDelayed(java.lang.Runnable, long):boolean
    }
    public static final postOnAnimationDelayed(android.view.View, long, kotlin.jvm.functions.Function0):java.lang.Runnable {
        // registers=5, insnsUnits=21, instructions=9, tries=0
        // const-string: "$this$postOnAnimationDelayed"
        // const-string: "action"
        // type-ref: androidx.core.view.ViewKt$postOnAnimationDelayed$runnable$1
        // type-ref: java.lang.Runnable
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.view.ViewKt$postOnAnimationDelayed$runnable$1.<init>(kotlin.jvm.functions.Function0):void
        // invoke: android.view.View.postOnAnimationDelayed(java.lang.Runnable, long):void
    }
    public static final setGone(android.view.View, boolean):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "$this$isGone"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.setVisibility(int):void
    }
    public static final setInvisible(android.view.View, boolean):void {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // const-string: "$this$isInvisible"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.setVisibility(int):void
    }
    public static final setPadding(android.view.View, int):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$setPadding"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.setPadding(int, int, int, int):void
    }
    public static final setVisible(android.view.View, boolean):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "$this$isVisible"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.setVisibility(int):void
    }
    public static final updateLayoutParams(android.view.View, kotlin.jvm.functions.Function1):void {
        // registers=3, insnsUnits=31, instructions=14, tries=0
        // const-string: "$this$updateLayoutParams"
        // const-string: "block"
        // const-string: "null cannot be cast to non-null type android.view.ViewGroup.LayoutParams"
        // type-ref: kotlin.TypeCastException
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: android.view.View.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: kotlin.TypeCastException.<init>(java.lang.String):void
    }
    public static final updateLayoutParamsTyped(android.view.View, kotlin.jvm.functions.Function1):void {
        // registers=5, insnsUnits=29, instructions=13, tries=0
        // const-string: "$this$updateLayoutParams"
        // const-string: "block"
        // const-string: "T"
        // type-ref: android.view.ViewGroup$LayoutParams
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: kotlin.jvm.internal.Intrinsics.reifiedOperationMarker(int, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: android.view.View.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
    public static final updatePadding(android.view.View, int, int, int, int):void {
        // registers=6, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$updatePadding"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.setPadding(int, int, int, int):void
    }
    public static updatePadding$default(android.view.View, int, int, int, int, int, java.lang.Object):void {
        // registers=7, insnsUnits=41, instructions=20, tries=0
        // const-string: "$this$updatePadding"
        // invoke: android.view.View.getPaddingLeft():int
        // invoke: android.view.View.getPaddingTop():int
        // invoke: android.view.View.getPaddingRight():int
        // invoke: android.view.View.getPaddingBottom():int
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.setPadding(int, int, int, int):void
    }
    public static final updatePaddingRelative(android.view.View, int, int, int, int):void {
        // registers=6, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$updatePaddingRelative"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.setPaddingRelative(int, int, int, int):void
    }
    public static updatePaddingRelative$default(android.view.View, int, int, int, int, int, java.lang.Object):void {
        // registers=7, insnsUnits=41, instructions=20, tries=0
        // const-string: "$this$updatePaddingRelative"
        // invoke: android.view.View.getPaddingStart():int
        // invoke: android.view.View.getPaddingTop():int
        // invoke: android.view.View.getPaddingEnd():int
        // invoke: android.view.View.getPaddingBottom():int
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.view.View.setPaddingRelative(int, int, int, int):void
    }
}
