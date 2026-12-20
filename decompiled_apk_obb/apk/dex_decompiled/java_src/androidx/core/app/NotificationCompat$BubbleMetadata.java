package androidx.core.app;
// SourceFile: NotificationCompat.java from classes.dex
public final class NotificationCompat$BubbleMetadata {
    private static final int FLAG_AUTO_EXPAND_BUBBLE;
    private static final int FLAG_SUPPRESS_NOTIFICATION;
    private android.app.PendingIntent mDeleteIntent;
    private int mDesiredHeight;
    private int mDesiredHeightResId;
    private int mFlags;
    private androidx.core.graphics.drawable.IconCompat mIcon;
    private android.app.PendingIntent mPendingIntent;
    private java.lang.String mShortcutId;

    private <init>(android.app.PendingIntent, android.app.PendingIntent, androidx.core.graphics.drawable.IconCompat, int, int, int, java.lang.String):void {
        // registers=8, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata->mPendingIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata->mDesiredHeight:int
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata->mDesiredHeightResId:int
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata->mDeleteIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata->mShortcutId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    <init>(android.app.PendingIntent, android.app.PendingIntent, androidx.core.graphics.drawable.IconCompat, int, int, int, java.lang.String, androidx.core.app.NotificationCompat$1):void {
        // registers=9, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata.<init>(android.app.PendingIntent, android.app.PendingIntent, androidx.core.graphics.drawable.IconCompat, int, int, int, java.lang.String):void
    }
    public static fromPlatform(android.app.Notification$BubbleMetadata):androidx.core.app.NotificationCompat$BubbleMetadata {
        // registers=4, insnsUnits=27, instructions=16, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata$Api30Impl.fromPlatform(android.app.Notification$BubbleMetadata):androidx.core.app.NotificationCompat$BubbleMetadata
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata$Api29Impl.fromPlatform(android.app.Notification$BubbleMetadata):androidx.core.app.NotificationCompat$BubbleMetadata
    }
    public static toPlatform(androidx.core.app.NotificationCompat$BubbleMetadata):android.app.Notification$BubbleMetadata {
        // registers=4, insnsUnits=27, instructions=16, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata$Api30Impl.toPlatform(androidx.core.app.NotificationCompat$BubbleMetadata):android.app.Notification$BubbleMetadata
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata$Api29Impl.toPlatform(androidx.core.app.NotificationCompat$BubbleMetadata):android.app.Notification$BubbleMetadata
    }
    public getAutoExpandBubble():boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata->mFlags:int
    }
    public getDeleteIntent():android.app.PendingIntent {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata->mDeleteIntent:android.app.PendingIntent
    }
    public getDesiredHeight():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata->mDesiredHeight:int
    }
    public getDesiredHeightResId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata->mDesiredHeightResId:int
    }
    public getIcon():androidx.core.graphics.drawable.IconCompat {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata->mIcon:androidx.core.graphics.drawable.IconCompat
    }
    public getIntent():android.app.PendingIntent {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata->mPendingIntent:android.app.PendingIntent
    }
    public getShortcutId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata->mShortcutId:java.lang.String
    }
    public isNotificationSuppressed():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata->mFlags:int
    }
    public setFlags(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata->mFlags:int
    }
}
