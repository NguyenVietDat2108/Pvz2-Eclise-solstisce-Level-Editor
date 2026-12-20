package androidx.core.view;
// SourceFile: WindowInsetsCompat.java from classes.dex
class WindowInsetsCompat$Impl20 extends androidx.core.view.WindowInsetsCompat$Impl {
    private static java.lang.Class sAttachInfoClass;
    private static java.lang.reflect.Field sAttachInfoField;
    private static java.lang.reflect.Method sGetViewRootImplMethod;
    private static java.lang.Class sViewRootImplClass;
    private static java.lang.reflect.Field sVisibleInsetsField;
    private static boolean sVisibleRectReflectionFetched;
    private androidx.core.graphics.Insets[] mOverriddenInsets;
    final android.view.WindowInsets mPlatformInsets;
    androidx.core.graphics.Insets mRootViewVisibleInsets;
    private androidx.core.view.WindowInsetsCompat mRootWindowInsets;
    private androidx.core.graphics.Insets mSystemWindowInsets;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(androidx.core.view.WindowInsetsCompat, android.view.WindowInsets):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mSystemWindowInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mPlatformInsets:android.view.WindowInsets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.<init>(androidx.core.view.WindowInsetsCompat):void
    }
    <init>(androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat$Impl20):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.view.WindowInsets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mPlatformInsets:android.view.WindowInsets
        // invoke: android.view.WindowInsets.<init>(android.view.WindowInsets):void
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.<init>(androidx.core.view.WindowInsetsCompat, android.view.WindowInsets):void
    }
    private getInsets(int, boolean):androidx.core.graphics.Insets {
        // registers=6, insnsUnits=24, instructions=14, tries=0
        // field-ref: androidx.core.graphics.Insets->NONE:androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.getInsetsForType(int, boolean):androidx.core.graphics.Insets
        // invoke: androidx.core.graphics.Insets.max(androidx.core.graphics.Insets, androidx.core.graphics.Insets):androidx.core.graphics.Insets
    }
    private getRootStableInsets():androidx.core.graphics.Insets {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mRootWindowInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.graphics.Insets->NONE:androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat.getStableInsets():androidx.core.graphics.Insets
    }
    private getVisibleInsets(android.view.View):androidx.core.graphics.Insets {
        // registers=6, insnsUnits=104, instructions=52, tries=1
        // const-string: "WindowInsetsCompat"
        // const-string: "Failed to get visible insets. getViewRootImpl() returned null from the provided view. This means that the view is either not attached or the method has been overridden"
        // const-string: "Failed to get visible insets. (Reflection error). "
        // const-string: "getVisibleInsets() should not be called on API >= 30. Use WindowInsets.isVisible() instead."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.NullPointerException
        // type-ref: android.graphics.Rect
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.UnsupportedOperationException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->sVisibleRectReflectionFetched:boolean
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->sGetViewRootImplMethod:java.lang.reflect.Method
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->sAttachInfoClass:java.lang.Class
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->sVisibleInsetsField:java.lang.reflect.Field
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->sAttachInfoField:java.lang.reflect.Field
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->sVisibleInsetsField:java.lang.reflect.Field
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.loadReflectionField():void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.NullPointerException.<init>():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: androidx.core.graphics.Insets.of(android.graphics.Rect):androidx.core.graphics.Insets
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.ReflectiveOperationException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    private static loadReflectionField():void {
        // registers=4, insnsUnits=89, instructions=44, tries=1
        // const-string: "getViewRootImpl"
        // const-string: "android.view.ViewRootImpl"
        // const-string: "android.view.View$AttachInfo"
        // const-string: "mVisibleInsets"
        // const-string: "mAttachInfo"
        // const-string: "Failed to get visible insets. (Reflection error). "
        // const-string: "WindowInsetsCompat"
        // type-ref: android.view.View
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->sGetViewRootImplMethod:java.lang.reflect.Method
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->sViewRootImplClass:java.lang.Class
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->sAttachInfoClass:java.lang.Class
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->sVisibleInsetsField:java.lang.reflect.Field
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->sViewRootImplClass:java.lang.Class
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->sAttachInfoField:java.lang.reflect.Field
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->sVisibleInsetsField:java.lang.reflect.Field
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->sAttachInfoField:java.lang.reflect.Field
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->sVisibleRectReflectionFetched:boolean
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.ReflectiveOperationException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    copyRootViewBounds(android.view.View):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.graphics.Insets->NONE:androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.getVisibleInsets(android.view.View):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.setRootViewData(androidx.core.graphics.Insets):void
    }
    copyWindowDataInto(androidx.core.view.WindowInsetsCompat):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mRootWindowInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mRootViewVisibleInsets:androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat.setRootWindowInsets(androidx.core.view.WindowInsetsCompat):void
        // invoke: androidx.core.view.WindowInsetsCompat.setRootViewData(androidx.core.graphics.Insets):void
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // type-ref: androidx.core.view.WindowInsetsCompat$Impl20
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mRootViewVisibleInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mRootViewVisibleInsets:androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl.equals(java.lang.Object):boolean
        // invoke: java.util.Objects.equals(java.lang.Object, java.lang.Object):boolean
    }
    public getInsets(int):androidx.core.graphics.Insets {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.getInsets(int, boolean):androidx.core.graphics.Insets
    }
    protected getInsetsForType(int, boolean):androidx.core.graphics.Insets {
        // registers=7, insnsUnits=255, instructions=137, tries=0
        // field-ref: androidx.core.graphics.Insets->NONE:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mRootWindowInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.graphics.Insets->NONE:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mOverriddenInsets:androidx.core.graphics.Insets[]
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mRootViewVisibleInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.graphics.Insets->NONE:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mRootViewVisibleInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mRootViewVisibleInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.graphics.Insets->NONE:androidx.core.graphics.Insets
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mRootWindowInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // invoke: androidx.core.view.WindowInsetsCompat.getDisplayCutout():androidx.core.view.DisplayCutoutCompat
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.getDisplayCutout():androidx.core.view.DisplayCutoutCompat
        // invoke: androidx.core.view.DisplayCutoutCompat.getSafeInsetLeft():int
        // invoke: androidx.core.view.DisplayCutoutCompat.getSafeInsetTop():int
        // invoke: androidx.core.view.DisplayCutoutCompat.getSafeInsetRight():int
        // invoke: androidx.core.view.DisplayCutoutCompat.getSafeInsetBottom():int
        // invoke: androidx.core.graphics.Insets.of(int, int, int, int):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.getTappableElementInsets():androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.getMandatorySystemGestureInsets():androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.getSystemGestureInsets():androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Type.indexOf(int):int
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.getSystemWindowInsets():androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.getRootStableInsets():androidx.core.graphics.Insets
        // invoke: androidx.core.graphics.Insets.of(int, int, int, int):androidx.core.graphics.Insets
        // invoke: androidx.core.graphics.Insets.equals(java.lang.Object):boolean
        // invoke: androidx.core.graphics.Insets.of(int, int, int, int):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.getRootStableInsets():androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.getStableInsets():androidx.core.graphics.Insets
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.core.graphics.Insets.of(int, int, int, int):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.getSystemWindowInsets():androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat.getStableInsets():androidx.core.graphics.Insets
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.core.graphics.Insets.of(int, int, int, int):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.getRootStableInsets():androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.getSystemWindowInsets():androidx.core.graphics.Insets
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.core.graphics.Insets.of(int, int, int, int):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.getSystemWindowInsets():androidx.core.graphics.Insets
        // invoke: androidx.core.graphics.Insets.of(int, int, int, int):androidx.core.graphics.Insets
    }
    public getInsetsIgnoringVisibility(int):androidx.core.graphics.Insets {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.getInsets(int, boolean):androidx.core.graphics.Insets
    }
    final getSystemWindowInsets():androidx.core.graphics.Insets {
        // registers=5, insnsUnits=37, instructions=19, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mSystemWindowInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mPlatformInsets:android.view.WindowInsets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mPlatformInsets:android.view.WindowInsets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mPlatformInsets:android.view.WindowInsets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mPlatformInsets:android.view.WindowInsets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mSystemWindowInsets:androidx.core.graphics.Insets
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mSystemWindowInsets:androidx.core.graphics.Insets
        // invoke: android.view.WindowInsets.getSystemWindowInsetLeft():int
        // invoke: android.view.WindowInsets.getSystemWindowInsetTop():int
        // invoke: android.view.WindowInsets.getSystemWindowInsetRight():int
        // invoke: android.view.WindowInsets.getSystemWindowInsetBottom():int
        // invoke: androidx.core.graphics.Insets.of(int, int, int, int):androidx.core.graphics.Insets
    }
    inset(int, int, int, int):androidx.core.view.WindowInsetsCompat {
        // registers=7, insnsUnits=38, instructions=18, tries=0
        // type-ref: androidx.core.view.WindowInsetsCompat$Builder
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mPlatformInsets:android.view.WindowInsets
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsetsCompat(android.view.WindowInsets):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.<init>(androidx.core.view.WindowInsetsCompat):void
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.getSystemWindowInsets():androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat.insetInsets(androidx.core.graphics.Insets, int, int, int, int):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.setSystemWindowInsets(androidx.core.graphics.Insets):androidx.core.view.WindowInsetsCompat$Builder
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.getStableInsets():androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat.insetInsets(androidx.core.graphics.Insets, int, int, int, int):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.setStableInsets(androidx.core.graphics.Insets):androidx.core.view.WindowInsetsCompat$Builder
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.build():androidx.core.view.WindowInsetsCompat
    }
    isRound():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mPlatformInsets:android.view.WindowInsets
        // invoke: android.view.WindowInsets.isRound():boolean
    }
    protected isTypeVisible(int):boolean {
        // registers=5, insnsUnits=32, instructions=20, tries=0
        // field-ref: androidx.core.graphics.Insets->NONE:androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.getInsetsForType(int, boolean):androidx.core.graphics.Insets
        // invoke: androidx.core.graphics.Insets.equals(java.lang.Object):boolean
    }
    isVisible(int):boolean {
        // registers=5, insnsUnits=23, instructions=15, tries=0
        // invoke: androidx.core.view.WindowInsetsCompat$Impl20.isTypeVisible(int):boolean
    }
    public setOverriddenInsets(androidx.core.graphics.Insets[]):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mOverriddenInsets:androidx.core.graphics.Insets[]
    }
    setRootViewData(androidx.core.graphics.Insets):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mRootViewVisibleInsets:androidx.core.graphics.Insets
    }
    setRootWindowInsets(androidx.core.view.WindowInsetsCompat):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$Impl20->mRootWindowInsets:androidx.core.view.WindowInsetsCompat
    }
}
