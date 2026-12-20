package androidx.core.app;
// SourceFile: NotificationCompat.java from classes.dex
public class NotificationCompat$BigTextStyle extends androidx.core.app.NotificationCompat$Style {
    private static final java.lang.String TEMPLATE_CLASS_NAME;
    private java.lang.CharSequence mBigText;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.app.NotificationCompat$Style.<init>():void
    }
    public <init>(androidx.core.app.NotificationCompat$Builder):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationCompat$Style.<init>():void
        // invoke: androidx.core.app.NotificationCompat$BigTextStyle.setBuilder(androidx.core.app.NotificationCompat$Builder):void
    }
    public addCompatExtras(android.os.Bundle):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // const-string: "android.bigText"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$BigTextStyle->mBigText:java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Style.addCompatExtras(android.os.Bundle):void
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
    }
    public apply(androidx.core.app.NotificationBuilderWithBuilderAccessor):void {
        // registers=4, insnsUnits=37, instructions=18, tries=0
        // type-ref: android.app.Notification$BigTextStyle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$BigTextStyle->mBigContentTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$BigTextStyle->mBigText:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$BigTextStyle->mSummaryTextSet:boolean
        // field-ref: androidx.core.app.NotificationCompat$BigTextStyle->mSummaryText:java.lang.CharSequence
        // invoke: androidx.core.app.NotificationBuilderWithBuilderAccessor.getBuilder():android.app.Notification$Builder
        // invoke: android.app.Notification$BigTextStyle.<init>(android.app.Notification$Builder):void
        // invoke: android.app.Notification$BigTextStyle.setBigContentTitle(java.lang.CharSequence):android.app.Notification$BigTextStyle
        // invoke: android.app.Notification$BigTextStyle.bigText(java.lang.CharSequence):android.app.Notification$BigTextStyle
        // invoke: android.app.Notification$BigTextStyle.setSummaryText(java.lang.CharSequence):android.app.Notification$BigTextStyle
    }
    public bigText(java.lang.CharSequence):androidx.core.app.NotificationCompat$BigTextStyle {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$BigTextStyle->mBigText:java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Builder.limitCharSequenceLength(java.lang.CharSequence):java.lang.CharSequence
    }
    protected clearCompatExtraKeys(android.os.Bundle):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "android.bigText"
        // invoke: androidx.core.app.NotificationCompat$Style.clearCompatExtraKeys(android.os.Bundle):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
    }
    protected getClassName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "androidx.core.app.NotificationCompat$BigTextStyle"
    }
    protected restoreFromCompatExtras(android.os.Bundle):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "android.bigText"
        // field-ref: androidx.core.app.NotificationCompat$BigTextStyle->mBigText:java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Style.restoreFromCompatExtras(android.os.Bundle):void
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
    }
    public setBigContentTitle(java.lang.CharSequence):androidx.core.app.NotificationCompat$BigTextStyle {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$BigTextStyle->mBigContentTitle:java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Builder.limitCharSequenceLength(java.lang.CharSequence):java.lang.CharSequence
    }
    public setSummaryText(java.lang.CharSequence):androidx.core.app.NotificationCompat$BigTextStyle {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.core.app.NotificationCompat$BigTextStyle->mSummaryText:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$BigTextStyle->mSummaryTextSet:boolean
        // invoke: androidx.core.app.NotificationCompat$Builder.limitCharSequenceLength(java.lang.CharSequence):java.lang.CharSequence
    }
}
