package androidx.core.app;
// SourceFile: NotificationCompat.java from classes.dex
class NotificationCompat$BubbleMetadata$Api30Impl {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static fromPlatform(android.app.Notification$BubbleMetadata):androidx.core.app.NotificationCompat$BubbleMetadata {
        // registers=4, insnsUnits=91, instructions=45, tries=0
        // type-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder
        // type-ref: androidx.core.app.NotificationCompat$BubbleMetadata$Builder
        // invoke: android.app.Notification$BubbleMetadata.getShortcutId():java.lang.String
        // invoke: android.app.Notification$BubbleMetadata.getShortcutId():java.lang.String
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata$Builder.<init>(java.lang.String):void
        // invoke: android.app.Notification$BubbleMetadata.getIntent():android.app.PendingIntent
        // invoke: android.app.Notification$BubbleMetadata.getIcon():android.graphics.drawable.Icon
        // invoke: androidx.core.graphics.drawable.IconCompat.createFromIcon(android.graphics.drawable.Icon):androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata$Builder.<init>(android.app.PendingIntent, androidx.core.graphics.drawable.IconCompat):void
        // invoke: android.app.Notification$BubbleMetadata.getAutoExpandBubble():boolean
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata$Builder.setAutoExpandBubble(boolean):androidx.core.app.NotificationCompat$BubbleMetadata$Builder
        // invoke: android.app.Notification$BubbleMetadata.getDeleteIntent():android.app.PendingIntent
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata$Builder.setDeleteIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$BubbleMetadata$Builder
        // invoke: android.app.Notification$BubbleMetadata.isNotificationSuppressed():boolean
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata$Builder.setSuppressNotification(boolean):androidx.core.app.NotificationCompat$BubbleMetadata$Builder
        // invoke: android.app.Notification$BubbleMetadata.getDesiredHeight():int
        // invoke: android.app.Notification$BubbleMetadata.getDesiredHeight():int
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata$Builder.setDesiredHeight(int):androidx.core.app.NotificationCompat$BubbleMetadata$Builder
        // invoke: android.app.Notification$BubbleMetadata.getDesiredHeightResId():int
        // invoke: android.app.Notification$BubbleMetadata.getDesiredHeightResId():int
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata$Builder.setDesiredHeightResId(int):androidx.core.app.NotificationCompat$BubbleMetadata$Builder
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata$Builder.build():androidx.core.app.NotificationCompat$BubbleMetadata
    }
    static toPlatform(androidx.core.app.NotificationCompat$BubbleMetadata):android.app.Notification$BubbleMetadata {
        // registers=4, insnsUnits=91, instructions=45, tries=0
        // type-ref: android.app.Notification$BubbleMetadata$Builder
        // type-ref: android.app.Notification$BubbleMetadata$Builder
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata.getShortcutId():java.lang.String
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata.getShortcutId():java.lang.String
        // invoke: android.app.Notification$BubbleMetadata$Builder.<init>(java.lang.String):void
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata.getIntent():android.app.PendingIntent
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata.getIcon():androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.graphics.drawable.IconCompat.toIcon():android.graphics.drawable.Icon
        // invoke: android.app.Notification$BubbleMetadata$Builder.<init>(android.app.PendingIntent, android.graphics.drawable.Icon):void
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata.getDeleteIntent():android.app.PendingIntent
        // invoke: android.app.Notification$BubbleMetadata$Builder.setDeleteIntent(android.app.PendingIntent):android.app.Notification$BubbleMetadata$Builder
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata.getAutoExpandBubble():boolean
        // invoke: android.app.Notification$BubbleMetadata$Builder.setAutoExpandBubble(boolean):android.app.Notification$BubbleMetadata$Builder
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata.isNotificationSuppressed():boolean
        // invoke: android.app.Notification$BubbleMetadata$Builder.setSuppressNotification(boolean):android.app.Notification$BubbleMetadata$Builder
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata.getDesiredHeight():int
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata.getDesiredHeight():int
        // invoke: android.app.Notification$BubbleMetadata$Builder.setDesiredHeight(int):android.app.Notification$BubbleMetadata$Builder
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata.getDesiredHeightResId():int
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata.getDesiredHeightResId():int
        // invoke: android.app.Notification$BubbleMetadata$Builder.setDesiredHeightResId(int):android.app.Notification$BubbleMetadata$Builder
        // invoke: android.app.Notification$BubbleMetadata$Builder.build():android.app.Notification$BubbleMetadata
    }
}
