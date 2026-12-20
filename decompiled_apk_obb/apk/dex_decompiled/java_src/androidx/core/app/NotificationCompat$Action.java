package androidx.core.app;
// SourceFile: NotificationCompat.java from classes.dex
public class NotificationCompat$Action {
    static final java.lang.String EXTRA_SEMANTIC_ACTION;
    static final java.lang.String EXTRA_SHOWS_USER_INTERFACE;
    public static final int SEMANTIC_ACTION_ARCHIVE;
    public static final int SEMANTIC_ACTION_CALL;
    public static final int SEMANTIC_ACTION_DELETE;
    public static final int SEMANTIC_ACTION_MARK_AS_READ;
    public static final int SEMANTIC_ACTION_MARK_AS_UNREAD;
    public static final int SEMANTIC_ACTION_MUTE;
    public static final int SEMANTIC_ACTION_NONE;
    public static final int SEMANTIC_ACTION_REPLY;
    public static final int SEMANTIC_ACTION_THUMBS_DOWN;
    public static final int SEMANTIC_ACTION_THUMBS_UP;
    public static final int SEMANTIC_ACTION_UNMUTE;
    public android.app.PendingIntent actionIntent;
    public int icon;
    private boolean mAllowGeneratedReplies;
    private final androidx.core.app.RemoteInput[] mDataOnlyRemoteInputs;
    final android.os.Bundle mExtras;
    private androidx.core.graphics.drawable.IconCompat mIcon;
    private final boolean mIsContextual;
    private final androidx.core.app.RemoteInput[] mRemoteInputs;
    private final int mSemanticAction;
    boolean mShowsUserInterface;
    public java.lang.CharSequence title;

    public <init>(int, java.lang.CharSequence, android.app.PendingIntent):void {
        // registers=6, insnsUnits=14, instructions=8, tries=0
        // const-string: ""
        // invoke: androidx.core.graphics.drawable.IconCompat.createWithResource(android.content.res.Resources, java.lang.String, int):androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.app.NotificationCompat$Action.<init>(androidx.core.graphics.drawable.IconCompat, java.lang.CharSequence, android.app.PendingIntent):void
    }
    <init>(int, java.lang.CharSequence, android.app.PendingIntent, android.os.Bundle, androidx.core.app.RemoteInput[], androidx.core.app.RemoteInput[], boolean, int, boolean, boolean):void {
        // registers=24, insnsUnits=34, instructions=20, tries=0
        // const-string: ""
        // invoke: androidx.core.graphics.drawable.IconCompat.createWithResource(android.content.res.Resources, java.lang.String, int):androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.app.NotificationCompat$Action.<init>(androidx.core.graphics.drawable.IconCompat, java.lang.CharSequence, android.app.PendingIntent, android.os.Bundle, androidx.core.app.RemoteInput[], androidx.core.app.RemoteInput[], boolean, int, boolean, boolean):void
    }
    public <init>(androidx.core.graphics.drawable.IconCompat, java.lang.CharSequence, android.app.PendingIntent):void {
        // registers=15, insnsUnits=19, instructions=14, tries=0
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.core.app.NotificationCompat$Action.<init>(androidx.core.graphics.drawable.IconCompat, java.lang.CharSequence, android.app.PendingIntent, android.os.Bundle, androidx.core.app.RemoteInput[], androidx.core.app.RemoteInput[], boolean, int, boolean, boolean):void
    }
    <init>(androidx.core.graphics.drawable.IconCompat, java.lang.CharSequence, android.app.PendingIntent, android.os.Bundle, androidx.core.app.RemoteInput[], androidx.core.app.RemoteInput[], boolean, int, boolean, boolean):void {
        // registers=13, insnsUnits=54, instructions=28, tries=0
        // type-ref: android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$Action->mShowsUserInterface:boolean
        // field-ref: androidx.core.app.NotificationCompat$Action->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.NotificationCompat$Action->icon:int
        // field-ref: androidx.core.app.NotificationCompat$Action->title:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Action->actionIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.NotificationCompat$Action->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$Action->mRemoteInputs:androidx.core.app.RemoteInput[]
        // field-ref: androidx.core.app.NotificationCompat$Action->mDataOnlyRemoteInputs:androidx.core.app.RemoteInput[]
        // field-ref: androidx.core.app.NotificationCompat$Action->mAllowGeneratedReplies:boolean
        // field-ref: androidx.core.app.NotificationCompat$Action->mSemanticAction:int
        // field-ref: androidx.core.app.NotificationCompat$Action->mShowsUserInterface:boolean
        // field-ref: androidx.core.app.NotificationCompat$Action->mIsContextual:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.graphics.drawable.IconCompat.getType():int
        // invoke: androidx.core.graphics.drawable.IconCompat.getResId():int
        // invoke: androidx.core.app.NotificationCompat$Builder.limitCharSequenceLength(java.lang.CharSequence):java.lang.CharSequence
        // invoke: android.os.Bundle.<init>():void
    }
    public getActionIntent():android.app.PendingIntent {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action->actionIntent:android.app.PendingIntent
    }
    public getAllowGeneratedReplies():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action->mAllowGeneratedReplies:boolean
    }
    public getDataOnlyRemoteInputs():androidx.core.app.RemoteInput[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action->mDataOnlyRemoteInputs:androidx.core.app.RemoteInput[]
    }
    public getExtras():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action->mExtras:android.os.Bundle
    }
    public getIcon():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action->icon:int
    }
    public getIconCompat():androidx.core.graphics.drawable.IconCompat {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // const-string: ""
        // field-ref: androidx.core.app.NotificationCompat$Action->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.NotificationCompat$Action->icon:int
        // field-ref: androidx.core.app.NotificationCompat$Action->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.app.NotificationCompat$Action->mIcon:androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.graphics.drawable.IconCompat.createWithResource(android.content.res.Resources, java.lang.String, int):androidx.core.graphics.drawable.IconCompat
    }
    public getRemoteInputs():androidx.core.app.RemoteInput[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action->mRemoteInputs:androidx.core.app.RemoteInput[]
    }
    public getSemanticAction():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action->mSemanticAction:int
    }
    public getShowsUserInterface():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action->mShowsUserInterface:boolean
    }
    public getTitle():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action->title:java.lang.CharSequence
    }
    public isContextual():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Action->mIsContextual:boolean
    }
}
