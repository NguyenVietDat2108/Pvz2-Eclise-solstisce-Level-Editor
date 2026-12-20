package androidx.core.app;
// SourceFile: NotificationCompat.java from classes.dex
public class NotificationCompat$CarExtender$UnreadConversation {
    private final long mLatestTimestamp;
    private final java.lang.String[] mMessages;
    private final java.lang.String[] mParticipants;
    private final android.app.PendingIntent mReadPendingIntent;
    private final androidx.core.app.RemoteInput mRemoteInput;
    private final android.app.PendingIntent mReplyPendingIntent;

    <init>(java.lang.String[], androidx.core.app.RemoteInput, android.app.PendingIntent, android.app.PendingIntent, java.lang.String[], long):void {
        // registers=8, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation->mMessages:java.lang.String[]
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation->mRemoteInput:androidx.core.app.RemoteInput
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation->mReadPendingIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation->mReplyPendingIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation->mParticipants:java.lang.String[]
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation->mLatestTimestamp:long
        // invoke: java.lang.Object.<init>():void
    }
    public getLatestTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation->mLatestTimestamp:long
    }
    public getMessages():java.lang.String[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation->mMessages:java.lang.String[]
    }
    public getParticipant():java.lang.String {
        // registers=3, insnsUnits=11, instructions=8, tries=0
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation->mParticipants:java.lang.String[]
    }
    public getParticipants():java.lang.String[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation->mParticipants:java.lang.String[]
    }
    public getReadPendingIntent():android.app.PendingIntent {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation->mReadPendingIntent:android.app.PendingIntent
    }
    public getRemoteInput():androidx.core.app.RemoteInput {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation->mRemoteInput:androidx.core.app.RemoteInput
    }
    public getReplyPendingIntent():android.app.PendingIntent {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$CarExtender$UnreadConversation->mReplyPendingIntent:android.app.PendingIntent
    }
}
