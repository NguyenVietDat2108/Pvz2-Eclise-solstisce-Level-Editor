package androidx.core.view;
// SourceFile: WindowInsetsCompat.java from classes.dex
class WindowInsetsCompat$BuilderImpl20 extends androidx.core.view.WindowInsetsCompat$BuilderImpl {
    private static java.lang.reflect.Constructor sConstructor;
    private static boolean sConstructorFetched;
    private static java.lang.reflect.Field sConsumedField;
    private static boolean sConsumedFieldFetched;
    private android.view.WindowInsets mPlatformInsets;
    private androidx.core.graphics.Insets mStableInsets;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl20->mPlatformInsets:android.view.WindowInsets
        // invoke: androidx.core.view.WindowInsetsCompat$BuilderImpl.<init>():void
        // invoke: androidx.core.view.WindowInsetsCompat$BuilderImpl20.createWindowInsetsInstance():android.view.WindowInsets
    }
    <init>(androidx.core.view.WindowInsetsCompat):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl20->mPlatformInsets:android.view.WindowInsets
        // invoke: androidx.core.view.WindowInsetsCompat$BuilderImpl.<init>(androidx.core.view.WindowInsetsCompat):void
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsets():android.view.WindowInsets
    }
    private static createWindowInsetsInstance():android.view.WindowInsets {
        // registers=7, insnsUnits=106, instructions=56, tries=4
        // const-string: "WindowInsetsCompat"
        // const-string: "CONSUMED"
        // const-string: "Could not retrieve WindowInsets.CONSUMED field"
        // const-string: "Could not get value from WindowInsets.CONSUMED field"
        // const-string: "Could not retrieve WindowInsets(Rect) constructor"
        // const-string: "Could not invoke WindowInsets(Rect) constructor"
        // type-ref: android.view.WindowInsets
        // type-ref: android.view.WindowInsets
        // type-ref: android.view.WindowInsets
        // type-ref: android.view.WindowInsets
        // type-ref: java.lang.Class[]
        // type-ref: android.graphics.Rect
        // type-ref: java.lang.Object[]
        // type-ref: android.graphics.Rect
        // type-ref: android.view.WindowInsets
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl20->sConsumedFieldFetched:boolean
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl20->sConsumedField:java.lang.reflect.Field
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl20->sConsumedFieldFetched:boolean
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl20->sConsumedField:java.lang.reflect.Field
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl20->sConstructorFetched:boolean
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl20->sConstructor:java.lang.reflect.Constructor
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl20->sConstructorFetched:boolean
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl20->sConstructor:java.lang.reflect.Constructor
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: android.view.WindowInsets.<init>(android.view.WindowInsets):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.Class.getConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.graphics.Rect.<init>():void
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    build():androidx.core.view.WindowInsetsCompat {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl20->mPlatformInsets:android.view.WindowInsets
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl20->mInsetsTypeMask:androidx.core.graphics.Insets[]
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl20->mStableInsets:androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$BuilderImpl20.applyInsetTypes():void
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsetsCompat(android.view.WindowInsets):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.setOverriddenInsets(androidx.core.graphics.Insets[]):void
        // invoke: androidx.core.view.WindowInsetsCompat.setStableInsets(androidx.core.graphics.Insets):void
    }
    setStableInsets(androidx.core.graphics.Insets):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl20->mStableInsets:androidx.core.graphics.Insets
    }
    setSystemWindowInsets(androidx.core.graphics.Insets):void {
        // registers=6, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl20->mPlatformInsets:android.view.WindowInsets
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.view.WindowInsetsCompat$BuilderImpl20->mPlatformInsets:android.view.WindowInsets
        // invoke: android.view.WindowInsets.replaceSystemWindowInsets(int, int, int, int):android.view.WindowInsets
    }
}
