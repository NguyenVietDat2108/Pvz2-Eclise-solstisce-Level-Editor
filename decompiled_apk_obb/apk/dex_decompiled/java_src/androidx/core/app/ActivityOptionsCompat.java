package androidx.core.app;
// SourceFile: ActivityOptionsCompat.java from classes.dex
public class ActivityOptionsCompat {
    public static final java.lang.String EXTRA_USAGE_TIME_REPORT;
    public static final java.lang.String EXTRA_USAGE_TIME_REPORT_PACKAGES;

    protected <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static makeBasic():androidx.core.app.ActivityOptionsCompat {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // type-ref: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl
        // type-ref: androidx.core.app.ActivityOptionsCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.ActivityOptions.makeBasic():android.app.ActivityOptions
        // invoke: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl.<init>(android.app.ActivityOptions):void
        // invoke: androidx.core.app.ActivityOptionsCompat.<init>():void
    }
    public static makeClipRevealAnimation(android.view.View, int, int, int, int):androidx.core.app.ActivityOptionsCompat {
        // registers=7, insnsUnits=22, instructions=11, tries=0
        // type-ref: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl
        // type-ref: androidx.core.app.ActivityOptionsCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.ActivityOptions.makeClipRevealAnimation(android.view.View, int, int, int, int):android.app.ActivityOptions
        // invoke: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl.<init>(android.app.ActivityOptions):void
        // invoke: androidx.core.app.ActivityOptionsCompat.<init>():void
    }
    public static makeCustomAnimation(android.content.Context, int, int):androidx.core.app.ActivityOptionsCompat {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // type-ref: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl
        // type-ref: androidx.core.app.ActivityOptionsCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.ActivityOptions.makeCustomAnimation(android.content.Context, int, int):android.app.ActivityOptions
        // invoke: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl.<init>(android.app.ActivityOptions):void
        // invoke: androidx.core.app.ActivityOptionsCompat.<init>():void
    }
    public static makeScaleUpAnimation(android.view.View, int, int, int, int):androidx.core.app.ActivityOptionsCompat {
        // registers=7, insnsUnits=22, instructions=11, tries=0
        // type-ref: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl
        // type-ref: androidx.core.app.ActivityOptionsCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.ActivityOptions.makeScaleUpAnimation(android.view.View, int, int, int, int):android.app.ActivityOptions
        // invoke: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl.<init>(android.app.ActivityOptions):void
        // invoke: androidx.core.app.ActivityOptionsCompat.<init>():void
    }
    public static makeSceneTransitionAnimation(android.app.Activity, android.view.View, java.lang.String):androidx.core.app.ActivityOptionsCompat {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // type-ref: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl
        // type-ref: androidx.core.app.ActivityOptionsCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.ActivityOptions.makeSceneTransitionAnimation(android.app.Activity, android.view.View, java.lang.String):android.app.ActivityOptions
        // invoke: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl.<init>(android.app.ActivityOptions):void
        // invoke: androidx.core.app.ActivityOptionsCompat.<init>():void
    }
    public static makeSceneTransitionAnimation(android.app.Activity, androidx.core.util.Pair[]):androidx.core.app.ActivityOptionsCompat {
        // registers=6, insnsUnits=53, instructions=29, tries=0
        // type-ref: android.util.Pair[]
        // type-ref: android.view.View
        // type-ref: java.lang.String
        // type-ref: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl
        // type-ref: androidx.core.app.ActivityOptionsCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // invoke: android.util.Pair.create(java.lang.Object, java.lang.Object):android.util.Pair
        // invoke: android.app.ActivityOptions.makeSceneTransitionAnimation(android.app.Activity, android.util.Pair[]):android.app.ActivityOptions
        // invoke: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl.<init>(android.app.ActivityOptions):void
        // invoke: androidx.core.app.ActivityOptionsCompat.<init>():void
    }
    public static makeTaskLaunchBehind():androidx.core.app.ActivityOptionsCompat {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // type-ref: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl
        // type-ref: androidx.core.app.ActivityOptionsCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.ActivityOptions.makeTaskLaunchBehind():android.app.ActivityOptions
        // invoke: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl.<init>(android.app.ActivityOptions):void
        // invoke: androidx.core.app.ActivityOptionsCompat.<init>():void
    }
    public static makeThumbnailScaleUpAnimation(android.view.View, android.graphics.Bitmap, int, int):androidx.core.app.ActivityOptionsCompat {
        // registers=6, insnsUnits=22, instructions=11, tries=0
        // type-ref: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl
        // type-ref: androidx.core.app.ActivityOptionsCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.ActivityOptions.makeThumbnailScaleUpAnimation(android.view.View, android.graphics.Bitmap, int, int):android.app.ActivityOptions
        // invoke: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl.<init>(android.app.ActivityOptions):void
        // invoke: androidx.core.app.ActivityOptionsCompat.<init>():void
    }
    public getLaunchBounds():android.graphics.Rect {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public requestUsageTimeReport(android.app.PendingIntent):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setLaunchBounds(android.graphics.Rect):androidx.core.app.ActivityOptionsCompat {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public toBundle():android.os.Bundle {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public update(androidx.core.app.ActivityOptionsCompat):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
