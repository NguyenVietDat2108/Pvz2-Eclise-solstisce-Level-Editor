package androidx.appcompat.app;
// SourceFile: ActionBarDrawerToggleHoneycomb.java from classes.dex
class ActionBarDrawerToggleHoneycomb {
    private static final java.lang.String TAG;
    private static final int[] THEME_ATTRS;

    static <clinit>():void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // type-ref: int[]
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggleHoneycomb->THEME_ATTRS:int[]
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getThemeUpIndicator(android.app.Activity):android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggleHoneycomb->THEME_ATTRS:int[]
        // invoke: android.app.Activity.obtainStyledAttributes(int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.content.res.TypedArray.recycle():void
    }
    public static setActionBarDescription(androidx.appcompat.app.ActionBarDrawerToggleHoneycomb$SetIndicatorInfo, android.app.Activity, int):androidx.appcompat.app.ActionBarDrawerToggleHoneycomb$SetIndicatorInfo {
        // registers=6, insnsUnits=53, instructions=27, tries=1
        // const-string: "ActionBarDrawerToggleHC"
        // const-string: "Couldn't set content description via JB-MR2 API"
        // type-ref: androidx.appcompat.app.ActionBarDrawerToggleHoneycomb$SetIndicatorInfo
        // type-ref: java.lang.Object[]
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggleHoneycomb$SetIndicatorInfo->setHomeAsUpIndicator:java.lang.reflect.Method
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggleHoneycomb$SetIndicatorInfo->setHomeActionContentDescription:java.lang.reflect.Method
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.appcompat.app.ActionBarDrawerToggleHoneycomb$SetIndicatorInfo.<init>(android.app.Activity):void
        // invoke: android.app.Activity.getActionBar():android.app.ActionBar
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.app.ActionBar.getSubtitle():java.lang.CharSequence
        // invoke: android.app.ActionBar.setSubtitle(java.lang.CharSequence):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static setActionBarUpIndicator(android.app.Activity, android.graphics.drawable.Drawable, int):androidx.appcompat.app.ActionBarDrawerToggleHoneycomb$SetIndicatorInfo {
        // registers=9, insnsUnits=63, instructions=32, tries=1
        // const-string: "ActionBarDrawerToggleHC"
        // const-string: "Couldn't set home-as-up indicator via JB-MR2 API"
        // const-string: "Couldn't set home-as-up indicator"
        // type-ref: androidx.appcompat.app.ActionBarDrawerToggleHoneycomb$SetIndicatorInfo
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggleHoneycomb$SetIndicatorInfo->setHomeAsUpIndicator:java.lang.reflect.Method
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggleHoneycomb$SetIndicatorInfo->setHomeAsUpIndicator:java.lang.reflect.Method
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggleHoneycomb$SetIndicatorInfo->setHomeActionContentDescription:java.lang.reflect.Method
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggleHoneycomb$SetIndicatorInfo->upIndicatorView:android.widget.ImageView
        // field-ref: androidx.appcompat.app.ActionBarDrawerToggleHoneycomb$SetIndicatorInfo->upIndicatorView:android.widget.ImageView
        // invoke: androidx.appcompat.app.ActionBarDrawerToggleHoneycomb$SetIndicatorInfo.<init>(android.app.Activity):void
        // invoke: android.app.Activity.getActionBar():android.app.ActionBar
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
}
