package androidx.core.app;
// SourceFile: NotificationChannelCompat.java from classes.dex
public class NotificationChannelCompat {
    public static final java.lang.String DEFAULT_CHANNEL_ID;
    private static final int DEFAULT_LIGHT_COLOR;
    private static final boolean DEFAULT_SHOW_BADGE;
    android.media.AudioAttributes mAudioAttributes;
    private boolean mBypassDnd;
    private boolean mCanBubble;
    java.lang.String mConversationId;
    java.lang.String mDescription;
    java.lang.String mGroupId;
    final java.lang.String mId;
    int mImportance;
    private boolean mImportantConversation;
    int mLightColor;
    boolean mLights;
    private int mLockscreenVisibility;
    java.lang.CharSequence mName;
    java.lang.String mParentId;
    boolean mShowBadge;
    android.net.Uri mSound;
    boolean mVibrationEnabled;
    long[] mVibrationPattern;

    <init>(android.app.NotificationChannel):void {
        // registers=5, insnsUnits=124, instructions=62, tries=0
        // field-ref: androidx.core.app.NotificationChannelCompat->mName:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationChannelCompat->mDescription:java.lang.String
        // field-ref: androidx.core.app.NotificationChannelCompat->mGroupId:java.lang.String
        // field-ref: androidx.core.app.NotificationChannelCompat->mShowBadge:boolean
        // field-ref: androidx.core.app.NotificationChannelCompat->mSound:android.net.Uri
        // field-ref: androidx.core.app.NotificationChannelCompat->mAudioAttributes:android.media.AudioAttributes
        // field-ref: androidx.core.app.NotificationChannelCompat->mLights:boolean
        // field-ref: androidx.core.app.NotificationChannelCompat->mLightColor:int
        // field-ref: androidx.core.app.NotificationChannelCompat->mVibrationEnabled:boolean
        // field-ref: androidx.core.app.NotificationChannelCompat->mVibrationPattern:long[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationChannelCompat->mParentId:java.lang.String
        // field-ref: androidx.core.app.NotificationChannelCompat->mConversationId:java.lang.String
        // field-ref: androidx.core.app.NotificationChannelCompat->mBypassDnd:boolean
        // field-ref: androidx.core.app.NotificationChannelCompat->mLockscreenVisibility:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationChannelCompat->mCanBubble:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationChannelCompat->mImportantConversation:boolean
        // invoke: android.app.NotificationChannel.getId():java.lang.String
        // invoke: android.app.NotificationChannel.getImportance():int
        // invoke: androidx.core.app.NotificationChannelCompat.<init>(java.lang.String, int):void
        // invoke: android.app.NotificationChannel.getName():java.lang.CharSequence
        // invoke: android.app.NotificationChannel.getDescription():java.lang.String
        // invoke: android.app.NotificationChannel.getGroup():java.lang.String
        // invoke: android.app.NotificationChannel.canShowBadge():boolean
        // invoke: android.app.NotificationChannel.getSound():android.net.Uri
        // invoke: android.app.NotificationChannel.getAudioAttributes():android.media.AudioAttributes
        // invoke: android.app.NotificationChannel.shouldShowLights():boolean
        // invoke: android.app.NotificationChannel.getLightColor():int
        // invoke: android.app.NotificationChannel.shouldVibrate():boolean
        // invoke: android.app.NotificationChannel.getVibrationPattern():long[]
        // invoke: android.app.NotificationChannel.getParentChannelId():java.lang.String
        // invoke: android.app.NotificationChannel.getConversationId():java.lang.String
        // invoke: android.app.NotificationChannel.canBypassDnd():boolean
        // invoke: android.app.NotificationChannel.getLockscreenVisibility():int
        // invoke: android.app.NotificationChannel.canBubble():boolean
        // invoke: android.app.NotificationChannel.isImportantConversation():boolean
    }
    <init>(java.lang.String, int):void {
        // registers=4, insnsUnits=34, instructions=18, tries=0
        // type-ref: java.lang.String
        // field-ref: androidx.core.app.NotificationChannelCompat->mShowBadge:boolean
        // field-ref: android.provider.Settings$System->DEFAULT_NOTIFICATION_URI:android.net.Uri
        // field-ref: androidx.core.app.NotificationChannelCompat->mSound:android.net.Uri
        // field-ref: androidx.core.app.NotificationChannelCompat->mLightColor:int
        // field-ref: androidx.core.app.NotificationChannelCompat->mId:java.lang.String
        // field-ref: androidx.core.app.NotificationChannelCompat->mImportance:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification->AUDIO_ATTRIBUTES_DEFAULT:android.media.AudioAttributes
        // field-ref: androidx.core.app.NotificationChannelCompat->mAudioAttributes:android.media.AudioAttributes
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public canBubble():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelCompat->mCanBubble:boolean
    }
    public canBypassDnd():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelCompat->mBypassDnd:boolean
    }
    public canShowBadge():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelCompat->mShowBadge:boolean
    }
    public getAudioAttributes():android.media.AudioAttributes {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelCompat->mAudioAttributes:android.media.AudioAttributes
    }
    public getConversationId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelCompat->mConversationId:java.lang.String
    }
    public getDescription():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelCompat->mDescription:java.lang.String
    }
    public getGroup():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelCompat->mGroupId:java.lang.String
    }
    public getId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelCompat->mId:java.lang.String
    }
    public getImportance():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelCompat->mImportance:int
    }
    public getLightColor():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelCompat->mLightColor:int
    }
    public getLockscreenVisibility():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelCompat->mLockscreenVisibility:int
    }
    public getName():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelCompat->mName:java.lang.CharSequence
    }
    getNotificationChannel():android.app.NotificationChannel {
        // registers=5, insnsUnits=79, instructions=36, tries=0
        // type-ref: android.app.NotificationChannel
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationChannelCompat->mId:java.lang.String
        // field-ref: androidx.core.app.NotificationChannelCompat->mName:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationChannelCompat->mImportance:int
        // field-ref: androidx.core.app.NotificationChannelCompat->mDescription:java.lang.String
        // field-ref: androidx.core.app.NotificationChannelCompat->mGroupId:java.lang.String
        // field-ref: androidx.core.app.NotificationChannelCompat->mShowBadge:boolean
        // field-ref: androidx.core.app.NotificationChannelCompat->mSound:android.net.Uri
        // field-ref: androidx.core.app.NotificationChannelCompat->mAudioAttributes:android.media.AudioAttributes
        // field-ref: androidx.core.app.NotificationChannelCompat->mLights:boolean
        // field-ref: androidx.core.app.NotificationChannelCompat->mLightColor:int
        // field-ref: androidx.core.app.NotificationChannelCompat->mVibrationPattern:long[]
        // field-ref: androidx.core.app.NotificationChannelCompat->mVibrationEnabled:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationChannelCompat->mParentId:java.lang.String
        // field-ref: androidx.core.app.NotificationChannelCompat->mConversationId:java.lang.String
        // invoke: android.app.NotificationChannel.<init>(java.lang.String, java.lang.CharSequence, int):void
        // invoke: android.app.NotificationChannel.setDescription(java.lang.String):void
        // invoke: android.app.NotificationChannel.setGroup(java.lang.String):void
        // invoke: android.app.NotificationChannel.setShowBadge(boolean):void
        // invoke: android.app.NotificationChannel.setSound(android.net.Uri, android.media.AudioAttributes):void
        // invoke: android.app.NotificationChannel.enableLights(boolean):void
        // invoke: android.app.NotificationChannel.setLightColor(int):void
        // invoke: android.app.NotificationChannel.setVibrationPattern(long[]):void
        // invoke: android.app.NotificationChannel.enableVibration(boolean):void
        // invoke: android.app.NotificationChannel.setConversationId(java.lang.String, java.lang.String):void
    }
    public getParentChannelId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelCompat->mParentId:java.lang.String
    }
    public getSound():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelCompat->mSound:android.net.Uri
    }
    public getVibrationPattern():long[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelCompat->mVibrationPattern:long[]
    }
    public isImportantConversation():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelCompat->mImportantConversation:boolean
    }
    public shouldShowLights():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelCompat->mLights:boolean
    }
    public shouldVibrate():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationChannelCompat->mVibrationEnabled:boolean
    }
    public toBuilder():androidx.core.app.NotificationChannelCompat$Builder {
        // registers=4, insnsUnits=74, instructions=37, tries=0
        // type-ref: androidx.core.app.NotificationChannelCompat$Builder
        // field-ref: androidx.core.app.NotificationChannelCompat->mId:java.lang.String
        // field-ref: androidx.core.app.NotificationChannelCompat->mImportance:int
        // field-ref: androidx.core.app.NotificationChannelCompat->mName:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationChannelCompat->mDescription:java.lang.String
        // field-ref: androidx.core.app.NotificationChannelCompat->mGroupId:java.lang.String
        // field-ref: androidx.core.app.NotificationChannelCompat->mShowBadge:boolean
        // field-ref: androidx.core.app.NotificationChannelCompat->mSound:android.net.Uri
        // field-ref: androidx.core.app.NotificationChannelCompat->mAudioAttributes:android.media.AudioAttributes
        // field-ref: androidx.core.app.NotificationChannelCompat->mLights:boolean
        // field-ref: androidx.core.app.NotificationChannelCompat->mLightColor:int
        // field-ref: androidx.core.app.NotificationChannelCompat->mVibrationEnabled:boolean
        // field-ref: androidx.core.app.NotificationChannelCompat->mVibrationPattern:long[]
        // field-ref: androidx.core.app.NotificationChannelCompat->mParentId:java.lang.String
        // field-ref: androidx.core.app.NotificationChannelCompat->mConversationId:java.lang.String
        // invoke: androidx.core.app.NotificationChannelCompat$Builder.<init>(java.lang.String, int):void
        // invoke: androidx.core.app.NotificationChannelCompat$Builder.setName(java.lang.CharSequence):androidx.core.app.NotificationChannelCompat$Builder
        // invoke: androidx.core.app.NotificationChannelCompat$Builder.setDescription(java.lang.String):androidx.core.app.NotificationChannelCompat$Builder
        // invoke: androidx.core.app.NotificationChannelCompat$Builder.setGroup(java.lang.String):androidx.core.app.NotificationChannelCompat$Builder
        // invoke: androidx.core.app.NotificationChannelCompat$Builder.setShowBadge(boolean):androidx.core.app.NotificationChannelCompat$Builder
        // invoke: androidx.core.app.NotificationChannelCompat$Builder.setSound(android.net.Uri, android.media.AudioAttributes):androidx.core.app.NotificationChannelCompat$Builder
        // invoke: androidx.core.app.NotificationChannelCompat$Builder.setLightsEnabled(boolean):androidx.core.app.NotificationChannelCompat$Builder
        // invoke: androidx.core.app.NotificationChannelCompat$Builder.setLightColor(int):androidx.core.app.NotificationChannelCompat$Builder
        // invoke: androidx.core.app.NotificationChannelCompat$Builder.setVibrationEnabled(boolean):androidx.core.app.NotificationChannelCompat$Builder
        // invoke: androidx.core.app.NotificationChannelCompat$Builder.setVibrationPattern(long[]):androidx.core.app.NotificationChannelCompat$Builder
        // invoke: androidx.core.app.NotificationChannelCompat$Builder.setConversationId(java.lang.String, java.lang.String):androidx.core.app.NotificationChannelCompat$Builder
    }
}
