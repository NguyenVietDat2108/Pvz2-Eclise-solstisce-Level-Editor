package androidx.core.app;
// SourceFile: NotificationCompat.java from classes.dex
public final class NotificationCompat$BubbleMetadata$Builder {
    private android.app.PendingIntent mDeleteIntent;
    private int mDesiredHeight;
    private int mDesiredHeightResId;
    private int mFlags;
    private androidx.core.graphics.drawable.IconCompat mIcon;
    private android.app.PendingIntent mPendingIntent;
    private java.lang.String mShortcutId;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(android.app.PendingIntent, androidx.core.graphics.drawable.IconCompat):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "Bubble requires non-null pending intent"
        // const-string: "Bubbles require non-null icon"
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mPendingIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mIcon:androidx.core.graphics.drawable.IconCompat
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // const-string: "Bubble requires a non-null shortcut id"
        // type-ref: java.lang.NullPointerException
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mShortcutId:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
    }
    private setFlag(int, boolean):androidx.core.app.NotificationCompat$BubbleMetadata$Builder {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mFlags:int
    }
    public build():androidx.core.app.NotificationCompat$BubbleMetadata {
        // registers=11, insnsUnits=45, instructions=22, tries=0
        // const-string: "Must supply pending intent or shortcut to bubble"
        // const-string: "Must supply an icon or shortcut for the bubble"
        // type-ref: androidx.core.app.NotificationCompat$BubbleMetadata
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mShortcutId:java.lang.String
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mPendingIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mPendingIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mDeleteIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mDesiredHeight:int
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mDesiredHeightResId:int
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mFlags:int
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata.<init>(android.app.PendingIntent, android.app.PendingIntent, androidx.core.graphics.drawable.IconCompat, int, int, int, java.lang.String, androidx.core.app.NotificationCompat$1):void
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata.setFlags(int):void
    }
    public setAutoExpandBubble(boolean):androidx.core.app.NotificationCompat$BubbleMetadata$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata$Builder.setFlag(int, boolean):androidx.core.app.NotificationCompat$BubbleMetadata$Builder
    }
    public setDeleteIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$BubbleMetadata$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mDeleteIntent:android.app.PendingIntent
    }
    public setDesiredHeight(int):androidx.core.app.NotificationCompat$BubbleMetadata$Builder {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mDesiredHeight:int
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mDesiredHeightResId:int
        // invoke: java.lang.Math.max(int, int):int
    }
    public setDesiredHeightResId(int):androidx.core.app.NotificationCompat$BubbleMetadata$Builder {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mDesiredHeightResId:int
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mDesiredHeight:int
    }
    public setIcon(androidx.core.graphics.drawable.IconCompat):androidx.core.app.NotificationCompat$BubbleMetadata$Builder {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // const-string: "Bubbles require non-null icon"
        // const-string: "Created as a shortcut bubble, cannot set an Icon. Consider using BubbleMetadata.Builder(PendingIntent,Icon) instead."
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mShortcutId:java.lang.String
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mIcon:androidx.core.graphics.drawable.IconCompat
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$BubbleMetadata$Builder {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // const-string: "Bubble requires non-null pending intent"
        // const-string: "Created as a shortcut bubble, cannot set a PendingIntent. Consider using BubbleMetadata.Builder(PendingIntent,Icon) instead."
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mShortcutId:java.lang.String
        // field-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder->mPendingIntent:android.app.PendingIntent
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setSuppressNotification(boolean):androidx.core.app.NotificationCompat$BubbleMetadata$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata$Builder.setFlag(int, boolean):androidx.core.app.NotificationCompat$BubbleMetadata$Builder
    }
}
