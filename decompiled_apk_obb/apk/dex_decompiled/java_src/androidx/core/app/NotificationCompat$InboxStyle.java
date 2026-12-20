package androidx.core.app;
// SourceFile: NotificationCompat.java from classes.dex
public class NotificationCompat$InboxStyle extends androidx.core.app.NotificationCompat$Style {
    private static final java.lang.String TEMPLATE_CLASS_NAME;
    private java.util.ArrayList mTexts;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$InboxStyle->mTexts:java.util.ArrayList
        // invoke: androidx.core.app.NotificationCompat$Style.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public <init>(androidx.core.app.NotificationCompat$Builder):void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$InboxStyle->mTexts:java.util.ArrayList
        // invoke: androidx.core.app.NotificationCompat$Style.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.core.app.NotificationCompat$InboxStyle.setBuilder(androidx.core.app.NotificationCompat$Builder):void
    }
    public addLine(java.lang.CharSequence):androidx.core.app.NotificationCompat$InboxStyle {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.app.NotificationCompat$InboxStyle->mTexts:java.util.ArrayList
        // invoke: androidx.core.app.NotificationCompat$Builder.limitCharSequenceLength(java.lang.CharSequence):java.lang.CharSequence
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public apply(androidx.core.app.NotificationBuilderWithBuilderAccessor):void {
        // registers=4, insnsUnits=53, instructions=26, tries=0
        // type-ref: android.app.Notification$InboxStyle
        // type-ref: java.lang.CharSequence
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$InboxStyle->mBigContentTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$InboxStyle->mSummaryTextSet:boolean
        // field-ref: androidx.core.app.NotificationCompat$InboxStyle->mSummaryText:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$InboxStyle->mTexts:java.util.ArrayList
        // invoke: androidx.core.app.NotificationBuilderWithBuilderAccessor.getBuilder():android.app.Notification$Builder
        // invoke: android.app.Notification$InboxStyle.<init>(android.app.Notification$Builder):void
        // invoke: android.app.Notification$InboxStyle.setBigContentTitle(java.lang.CharSequence):android.app.Notification$InboxStyle
        // invoke: android.app.Notification$InboxStyle.setSummaryText(java.lang.CharSequence):android.app.Notification$InboxStyle
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.app.Notification$InboxStyle.addLine(java.lang.CharSequence):android.app.Notification$InboxStyle
    }
    protected clearCompatExtraKeys(android.os.Bundle):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // const-string: "android.textLines"
        // invoke: androidx.core.app.NotificationCompat$Style.clearCompatExtraKeys(android.os.Bundle):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
    }
    protected getClassName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "androidx.core.app.NotificationCompat$InboxStyle"
    }
    protected restoreFromCompatExtras(android.os.Bundle):void {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // const-string: "android.textLines"
        // field-ref: androidx.core.app.NotificationCompat$InboxStyle->mTexts:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$InboxStyle->mTexts:java.util.ArrayList
        // invoke: androidx.core.app.NotificationCompat$Style.restoreFromCompatExtras(android.os.Bundle):void
        // invoke: java.util.ArrayList.clear():void
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getCharSequenceArray(java.lang.String):java.lang.CharSequence[]
        // invoke: java.util.Collections.addAll(java.util.Collection, java.lang.Object[]):boolean
    }
    public setBigContentTitle(java.lang.CharSequence):androidx.core.app.NotificationCompat$InboxStyle {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$InboxStyle->mBigContentTitle:java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Builder.limitCharSequenceLength(java.lang.CharSequence):java.lang.CharSequence
    }
    public setSummaryText(java.lang.CharSequence):androidx.core.app.NotificationCompat$InboxStyle {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.core.app.NotificationCompat$InboxStyle->mSummaryText:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$InboxStyle->mSummaryTextSet:boolean
        // invoke: androidx.core.app.NotificationCompat$Builder.limitCharSequenceLength(java.lang.CharSequence):java.lang.CharSequence
    }
}
