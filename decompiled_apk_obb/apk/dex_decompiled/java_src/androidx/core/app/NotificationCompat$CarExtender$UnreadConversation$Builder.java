package androidx.core.app;
// SourceFile: NotificationCompat.java from classes.dex
public class NotificationCompat$CarExtender$UnreadConversation$Builder {
    private long mLatestTimestamp;
    private final java.util.List mMessages;
    private final java.lang.String mParticipant;
    private android.app.PendingIntent mReadPendingIntent;
    private androidx.core.app.RemoteInput mRemoteInput;
    private android.app.PendingIntent mReplyPendingIntent;

    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation$Builder->mMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation$Builder->mParticipant:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public addMessage(java.lang.String):androidx.core.app.NotificationCompat$CarExtender$UnreadConversation$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation$Builder->mMessages:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public build():androidx.core.app.NotificationCompat$CarExtender$UnreadConversation {
        // registers=10, insnsUnits=38, instructions=21, tries=0
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation$Builder->mMessages:java.util.List
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation$Builder->mParticipant:java.lang.String
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation$Builder->mRemoteInput:androidx.core.app.RemoteInput
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation$Builder->mReplyPendingIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation$Builder->mReadPendingIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation$Builder->mLatestTimestamp:long
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation.<init>(java.lang.String[], androidx.core.app.RemoteInput, android.app.PendingIntent, android.app.PendingIntent, java.lang.String[], long):void
    }
    public setLatestTimestamp(long):androidx.core.app.NotificationCompat$CarExtender$UnreadConversation$Builder {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation$Builder->mLatestTimestamp:long
    }
    public setReadPendingIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$CarExtender$UnreadConversation$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation$Builder->mReadPendingIntent:android.app.PendingIntent
    }
    public setReplyAction(android.app.PendingIntent, androidx.core.app.RemoteInput):androidx.core.app.NotificationCompat$CarExtender$UnreadConversation$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation$Builder->mRemoteInput:androidx.core.app.RemoteInput
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation$Builder->mReplyPendingIntent:android.app.PendingIntent
    }
}
