package androidx.core.app;
// SourceFile: NotificationCompat.java from classes.dex
public final class NotificationCompat$CarExtender implements androidx.core.app.NotificationCompat$Extender {
    static final java.lang.String EXTRA_CAR_EXTENDER;
    private static final java.lang.String EXTRA_COLOR;
    private static final java.lang.String EXTRA_CONVERSATION;
    static final java.lang.String EXTRA_INVISIBLE_ACTIONS;
    private static final java.lang.String EXTRA_LARGE_ICON;
    private static final java.lang.String KEY_AUTHOR;
    private static final java.lang.String KEY_MESSAGES;
    private static final java.lang.String KEY_ON_READ;
    private static final java.lang.String KEY_ON_REPLY;
    private static final java.lang.String KEY_PARTICIPANTS;
    private static final java.lang.String KEY_REMOTE_INPUT;
    private static final java.lang.String KEY_TEXT;
    private static final java.lang.String KEY_TIMESTAMP;
    private int mColor;
    private android.graphics.Bitmap mLargeIcon;
    private androidx.core.app.NotificationCompat$CarExtender$UnreadConversation mUnreadConversation;

    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$CarExtender->mColor:int
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(android.app.Notification):void {
        // registers=5, insnsUnits=64, instructions=34, tries=0
        // const-string: "android.car.EXTENSIONS"
        // const-string: "large_icon"
        // const-string: "app_color"
        // const-string: "car_conversation"
        // type-ref: android.graphics.Bitmap
        // field-ref: androidx.core.app.NotificationCompat$CarExtender->mColor:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$CarExtender->mLargeIcon:android.graphics.Bitmap
        // field-ref: androidx.core.app.NotificationCompat$CarExtender->mColor:int
        // field-ref: androidx.core.app.NotificationCompat$CarExtender->mUnreadConversation:androidx.core.app.NotificationCompat$CarExtender$UnreadConversation
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.app.NotificationCompat.getExtras(android.app.Notification):android.os.Bundle
        // invoke: androidx.core.app.NotificationCompat.getExtras(android.app.Notification):android.os.Bundle
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: androidx.core.app.NotificationCompat$CarExtender.getUnreadConversationFromBundle(android.os.Bundle):androidx.core.app.NotificationCompat$CarExtender$UnreadConversation
    }
    private static getBundleForUnreadConversation(androidx.core.app.NotificationCompat$CarExtender$UnreadConversation):android.os.Bundle {
        // registers=9, insnsUnits=161, instructions=79, tries=0
        // const-string: "text"
        // const-string: "author"
        // const-string: "messages"
        // const-string: "remote_input"
        // const-string: "on_reply"
        // const-string: "on_read"
        // const-string: "participants"
        // const-string: "timestamp"
        // type-ref: android.os.Bundle
        // type-ref: android.os.Parcelable[]
        // type-ref: android.os.Bundle
        // type-ref: android.app.RemoteInput$Builder
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation.getParticipants():java.lang.String[]
        // invoke: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation.getParticipants():java.lang.String[]
        // invoke: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation.getParticipants():java.lang.String[]
        // invoke: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation.getMessages():java.lang.String[]
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation.getMessages():java.lang.String[]
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putParcelableArray(java.lang.String, android.os.Parcelable[]):void
        // invoke: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation.getRemoteInput():androidx.core.app.RemoteInput
        // invoke: androidx.core.app.RemoteInput.getResultKey():java.lang.String
        // invoke: android.app.RemoteInput$Builder.<init>(java.lang.String):void
        // invoke: androidx.core.app.RemoteInput.getLabel():java.lang.CharSequence
        // invoke: android.app.RemoteInput$Builder.setLabel(java.lang.CharSequence):android.app.RemoteInput$Builder
        // invoke: androidx.core.app.RemoteInput.getChoices():java.lang.CharSequence[]
        // invoke: android.app.RemoteInput$Builder.setChoices(java.lang.CharSequence[]):android.app.RemoteInput$Builder
        // invoke: androidx.core.app.RemoteInput.getAllowFreeFormInput():boolean
        // invoke: android.app.RemoteInput$Builder.setAllowFreeFormInput(boolean):android.app.RemoteInput$Builder
        // invoke: androidx.core.app.RemoteInput.getExtras():android.os.Bundle
        // invoke: android.app.RemoteInput$Builder.addExtras(android.os.Bundle):android.app.RemoteInput$Builder
        // invoke: android.app.RemoteInput$Builder.build():android.app.RemoteInput
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation.getReplyPendingIntent():android.app.PendingIntent
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation.getReadPendingIntent():android.app.PendingIntent
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation.getParticipants():java.lang.String[]
        // invoke: android.os.Bundle.putStringArray(java.lang.String, java.lang.String[]):void
        // invoke: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation.getLatestTimestamp():long
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
    }
    private static getUnreadConversationFromBundle(android.os.Bundle):androidx.core.app.NotificationCompat$CarExtender$UnreadConversation {
        // registers=22, insnsUnits=154, instructions=88, tries=0
        // const-string: "messages"
        // const-string: "text"
        // const-string: "on_read"
        // const-string: "on_reply"
        // const-string: "remote_input"
        // const-string: "participants"
        // const-string: "timestamp"
        // type-ref: java.lang.String[]
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.app.PendingIntent
        // type-ref: android.app.PendingIntent
        // type-ref: android.app.RemoteInput
        // type-ref: androidx.core.app.RemoteInput
        // type-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.os.Bundle.getParcelableArray(java.lang.String):android.os.Parcelable[]
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.os.Bundle.getStringArray(java.lang.String):java.lang.String[]
        // invoke: android.app.RemoteInput.getResultKey():java.lang.String
        // invoke: android.app.RemoteInput.getLabel():java.lang.CharSequence
        // invoke: android.app.RemoteInput.getChoices():java.lang.CharSequence[]
        // invoke: android.app.RemoteInput.getAllowFreeFormInput():boolean
        // invoke: android.app.RemoteInput.getEditChoicesBeforeSending():int
        // invoke: android.app.RemoteInput.getExtras():android.os.Bundle
        // invoke: androidx.core.app.RemoteInput.<init>(java.lang.String, java.lang.CharSequence, java.lang.CharSequence[], boolean, int, android.os.Bundle, java.util.Set):void
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation.<init>(java.lang.String[], androidx.core.app.RemoteInput, android.app.PendingIntent, android.app.PendingIntent, java.lang.String[], long):void
    }
    public extend(androidx.core.app.NotificationCompat$Builder):androidx.core.app.NotificationCompat$Builder {
        // registers=5, insnsUnits=53, instructions=25, tries=0
        // const-string: "large_icon"
        // const-string: "app_color"
        // const-string: "car_conversation"
        // const-string: "android.car.EXTENSIONS"
        // type-ref: android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$CarExtender->mLargeIcon:android.graphics.Bitmap
        // field-ref: androidx.core.app.NotificationCompat$CarExtender->mColor:int
        // field-ref: androidx.core.app.NotificationCompat$CarExtender->mUnreadConversation:androidx.core.app.NotificationCompat$CarExtender$UnreadConversation
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: androidx.core.app.NotificationCompat$CarExtender.getBundleForUnreadConversation(androidx.core.app.NotificationCompat$CarExtender$UnreadConversation):android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: androidx.core.app.NotificationCompat$Builder.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
    }
    public getColor():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$CarExtender->mColor:int
    }
    public getLargeIcon():android.graphics.Bitmap {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$CarExtender->mLargeIcon:android.graphics.Bitmap
    }
    public getUnreadConversation():androidx.core.app.NotificationCompat$CarExtender$UnreadConversation {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$CarExtender->mUnreadConversation:androidx.core.app.NotificationCompat$CarExtender$UnreadConversation
    }
    public setColor(int):androidx.core.app.NotificationCompat$CarExtender {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$CarExtender->mColor:int
    }
    public setLargeIcon(android.graphics.Bitmap):androidx.core.app.NotificationCompat$CarExtender {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$CarExtender->mLargeIcon:android.graphics.Bitmap
    }
    public setUnreadConversation(androidx.core.app.NotificationCompat$CarExtender$UnreadConversation):androidx.core.app.NotificationCompat$CarExtender {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$CarExtender->mUnreadConversation:androidx.core.app.NotificationCompat$CarExtender$UnreadConversation
    }
}
