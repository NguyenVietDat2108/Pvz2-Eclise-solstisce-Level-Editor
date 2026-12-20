package androidx.core.view;
// SourceFile: WindowInsetsCompat.java from classes.dex
class WindowInsetsCompat$Api21ReflectionHolder {
    private static java.lang.reflect.Field sContentInsets;
    private static boolean sReflectionSucceeded;
    private static java.lang.reflect.Field sStableInsets;
    private static java.lang.reflect.Field sViewAttachInfoField;

    static <clinit>():void {
        // registers=3, insnsUnits=73, instructions=35, tries=1
        // const-string: "mAttachInfo"
        // const-string: "android.view.View$AttachInfo"
        // const-string: "mStableInsets"
        // const-string: "mContentInsets"
        // const-string: "Failed to get visible insets from AttachInfo "
        // const-string: "WindowInsetsCompat"
        // type-ref: android.view.View
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.view.WindowInsetsCompat$Api21ReflectionHolder->sViewAttachInfoField:java.lang.reflect.Field
        // field-ref: androidx.core.view.WindowInsetsCompat$Api21ReflectionHolder->sStableInsets:java.lang.reflect.Field
        // field-ref: androidx.core.view.WindowInsetsCompat$Api21ReflectionHolder->sContentInsets:java.lang.reflect.Field
        // field-ref: androidx.core.view.WindowInsetsCompat$Api21ReflectionHolder->sReflectionSucceeded:boolean
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.ReflectiveOperationException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getRootWindowInsets(android.view.View):androidx.core.view.WindowInsetsCompat {
        // registers=5, insnsUnits=108, instructions=53, tries=1
        // const-string: "Failed to get insets from AttachInfo. "
        // const-string: "WindowInsetsCompat"
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // type-ref: androidx.core.view.WindowInsetsCompat$Builder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.view.WindowInsetsCompat$Api21ReflectionHolder->sReflectionSucceeded:boolean
        // field-ref: androidx.core.view.WindowInsetsCompat$Api21ReflectionHolder->sViewAttachInfoField:java.lang.reflect.Field
        // field-ref: androidx.core.view.WindowInsetsCompat$Api21ReflectionHolder->sStableInsets:java.lang.reflect.Field
        // field-ref: androidx.core.view.WindowInsetsCompat$Api21ReflectionHolder->sContentInsets:java.lang.reflect.Field
        // invoke: android.view.View.isAttachedToWindow():boolean
        // invoke: android.view.View.getRootView():android.view.View
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.<init>():void
        // invoke: androidx.core.graphics.Insets.of(android.graphics.Rect):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.setStableInsets(androidx.core.graphics.Insets):androidx.core.view.WindowInsetsCompat$Builder
        // invoke: androidx.core.graphics.Insets.of(android.graphics.Rect):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.setSystemWindowInsets(androidx.core.graphics.Insets):androidx.core.view.WindowInsetsCompat$Builder
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.build():androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.setRootWindowInsets(androidx.core.view.WindowInsetsCompat):void
        // invoke: android.view.View.getRootView():android.view.View
        // invoke: androidx.core.view.WindowInsetsCompat.copyRootViewBounds(android.view.View):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.IllegalAccessException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
