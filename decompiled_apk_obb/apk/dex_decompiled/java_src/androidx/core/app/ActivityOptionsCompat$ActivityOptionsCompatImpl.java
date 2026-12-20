package androidx.core.app;
// SourceFile: ActivityOptionsCompat.java from classes.dex
class ActivityOptionsCompat$ActivityOptionsCompatImpl extends androidx.core.app.ActivityOptionsCompat {
    private final android.app.ActivityOptions mActivityOptions;

    <init>(android.app.ActivityOptions):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl->mActivityOptions:android.app.ActivityOptions
        // invoke: androidx.core.app.ActivityOptionsCompat.<init>():void
    }
    public getLaunchBounds():android.graphics.Rect {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl->mActivityOptions:android.app.ActivityOptions
        // invoke: android.app.ActivityOptions.getLaunchBounds():android.graphics.Rect
    }
    public requestUsageTimeReport(android.app.PendingIntent):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl->mActivityOptions:android.app.ActivityOptions
        // invoke: android.app.ActivityOptions.requestUsageTimeReport(android.app.PendingIntent):void
    }
    public setLaunchBounds(android.graphics.Rect):androidx.core.app.ActivityOptionsCompat {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // type-ref: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl->mActivityOptions:android.app.ActivityOptions
        // invoke: android.app.ActivityOptions.setLaunchBounds(android.graphics.Rect):android.app.ActivityOptions
        // invoke: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl.<init>(android.app.ActivityOptions):void
    }
    public toBundle():android.os.Bundle {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl->mActivityOptions:android.app.ActivityOptions
        // invoke: android.app.ActivityOptions.toBundle():android.os.Bundle
    }
    public update(androidx.core.app.ActivityOptionsCompat):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl
        // type-ref: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl
        // field-ref: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl->mActivityOptions:android.app.ActivityOptions
        // field-ref: androidx.core.app.ActivityOptionsCompat$ActivityOptionsCompatImpl->mActivityOptions:android.app.ActivityOptions
        // invoke: android.app.ActivityOptions.update(android.app.ActivityOptions):void
    }
}
