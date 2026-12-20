package androidx.core.app;
// SourceFile: NotificationCompat.java from classes.dex
public class NotificationCompat$Builder {
    private static final int MAX_CHARSEQUENCE_LENGTH;
    public java.util.ArrayList mActions;
    boolean mAllowSystemGeneratedContextualActions;
    int mBadgeIcon;
    android.widget.RemoteViews mBigContentView;
    androidx.core.app.NotificationCompat$BubbleMetadata mBubbleMetadata;
    java.lang.String mCategory;
    java.lang.String mChannelId;
    boolean mChronometerCountDown;
    int mColor;
    boolean mColorized;
    boolean mColorizedSet;
    java.lang.CharSequence mContentInfo;
    android.app.PendingIntent mContentIntent;
    java.lang.CharSequence mContentText;
    java.lang.CharSequence mContentTitle;
    android.widget.RemoteViews mContentView;
    public android.content.Context mContext;
    android.os.Bundle mExtras;
    android.app.PendingIntent mFullScreenIntent;
    int mGroupAlertBehavior;
    java.lang.String mGroupKey;
    boolean mGroupSummary;
    android.widget.RemoteViews mHeadsUpContentView;
    java.util.ArrayList mInvisibleActions;
    android.graphics.Bitmap mLargeIcon;
    boolean mLocalOnly;
    androidx.core.content.LocusIdCompat mLocusId;
    android.app.Notification mNotification;
    int mNumber;
    public java.util.ArrayList mPeople;
    public java.util.ArrayList mPersonList;
    int mPriority;
    int mProgress;
    boolean mProgressIndeterminate;
    int mProgressMax;
    android.app.Notification mPublicVersion;
    java.lang.CharSequence[] mRemoteInputHistory;
    java.lang.CharSequence mSettingsText;
    java.lang.String mShortcutId;
    boolean mShowWhen;
    boolean mSilent;
    android.graphics.drawable.Icon mSmallIcon;
    java.lang.String mSortKey;
    androidx.core.app.NotificationCompat$Style mStyle;
    java.lang.CharSequence mSubText;
    android.widget.RemoteViews mTickerView;
    long mTimeout;
    boolean mUseChronometer;
    int mVisibility;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.String
        // invoke: androidx.core.app.NotificationCompat$Builder.<init>(android.content.Context, java.lang.String):void
    }
    public <init>(android.content.Context, android.app.Notification):void {
        // registers=8, insnsUnits=527, instructions=265, tries=0
        // const-string: "android.progressMax"
        // const-string: "android.progress"
        // const-string: "android.progressIndeterminate"
        // const-string: "android.people"
        // const-string: "android.people.list"
        // const-string: "android.chronometerCountDown"
        // const-string: "android.colorized"
        // type-ref: androidx.core.app.NotificationCompat$Action
        // type-ref: android.app.Person
        // field-ref: android.app.Notification->extras:android.os.Bundle
        // field-ref: android.app.Notification->contentIntent:android.app.PendingIntent
        // field-ref: android.app.Notification->when:long
        // field-ref: android.app.Notification->largeIcon:android.graphics.Bitmap
        // field-ref: android.app.Notification->number:int
        // field-ref: android.app.Notification->tickerText:java.lang.CharSequence
        // field-ref: android.app.Notification->contentIntent:android.app.PendingIntent
        // field-ref: android.app.Notification->deleteIntent:android.app.PendingIntent
        // field-ref: android.app.Notification->fullScreenIntent:android.app.PendingIntent
        // field-ref: android.app.Notification->sound:android.net.Uri
        // field-ref: android.app.Notification->audioStreamType:int
        // field-ref: android.app.Notification->vibrate:long[]
        // field-ref: android.app.Notification->ledARGB:int
        // field-ref: android.app.Notification->ledOnMS:int
        // field-ref: android.app.Notification->ledOffMS:int
        // field-ref: android.app.Notification->defaults:int
        // field-ref: android.app.Notification->priority:int
        // field-ref: android.app.Notification->icon:int
        // field-ref: android.app.Notification->iconLevel:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mSmallIcon:android.graphics.drawable.Icon
        // field-ref: android.app.Notification->actions:android.app.Notification$Action[]
        // field-ref: android.app.Notification->actions:android.app.Notification$Action[]
        // field-ref: android.app.Notification->actions:android.app.Notification$Action[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification->extras:android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification->extras:android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.NotificationCompat.getChannelId(android.app.Notification):java.lang.String
        // invoke: androidx.core.app.NotificationCompat$Builder.<init>(android.content.Context, java.lang.String):void
        // invoke: androidx.core.app.NotificationCompat$Style.extractStyleFromNotification(android.app.Notification):androidx.core.app.NotificationCompat$Style
        // invoke: androidx.core.app.NotificationCompat.getContentTitle(android.app.Notification):java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentTitle(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getContentText(android.app.Notification):java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentText(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getContentInfo(android.app.Notification):java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentInfo(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getSubText(android.app.Notification):java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Builder.setSubText(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getSettingsText(android.app.Notification):java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Builder.setSettingsText(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setStyle(androidx.core.app.NotificationCompat$Style):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getGroup(android.app.Notification):java.lang.String
        // invoke: androidx.core.app.NotificationCompat$Builder.setGroup(java.lang.String):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.isGroupSummary(android.app.Notification):boolean
        // invoke: androidx.core.app.NotificationCompat$Builder.setGroupSummary(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getLocusId(android.app.Notification):androidx.core.content.LocusIdCompat
        // invoke: androidx.core.app.NotificationCompat$Builder.setLocusId(androidx.core.content.LocusIdCompat):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setWhen(long):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getShowWhen(android.app.Notification):boolean
        // invoke: androidx.core.app.NotificationCompat$Builder.setShowWhen(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getUsesChronometer(android.app.Notification):boolean
        // invoke: androidx.core.app.NotificationCompat$Builder.setUsesChronometer(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getAutoCancel(android.app.Notification):boolean
        // invoke: androidx.core.app.NotificationCompat$Builder.setAutoCancel(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getOnlyAlertOnce(android.app.Notification):boolean
        // invoke: androidx.core.app.NotificationCompat$Builder.setOnlyAlertOnce(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getOngoing(android.app.Notification):boolean
        // invoke: androidx.core.app.NotificationCompat$Builder.setOngoing(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getLocalOnly(android.app.Notification):boolean
        // invoke: androidx.core.app.NotificationCompat$Builder.setLocalOnly(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setLargeIcon(android.graphics.Bitmap):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getBadgeIconType(android.app.Notification):int
        // invoke: androidx.core.app.NotificationCompat$Builder.setBadgeIconType(int):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getCategory(android.app.Notification):java.lang.String
        // invoke: androidx.core.app.NotificationCompat$Builder.setCategory(java.lang.String):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getBubbleMetadata(android.app.Notification):androidx.core.app.NotificationCompat$BubbleMetadata
        // invoke: androidx.core.app.NotificationCompat$Builder.setBubbleMetadata(androidx.core.app.NotificationCompat$BubbleMetadata):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setNumber(int):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setTicker(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setDeleteIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getHighPriority(android.app.Notification):boolean
        // invoke: androidx.core.app.NotificationCompat$Builder.setFullScreenIntent(android.app.PendingIntent, boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setSound(android.net.Uri, int):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setVibrate(long[]):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setLights(int, int, int):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setDefaults(int):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setPriority(int):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getColor(android.app.Notification):int
        // invoke: androidx.core.app.NotificationCompat$Builder.setColor(int):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getVisibility(android.app.Notification):int
        // invoke: androidx.core.app.NotificationCompat$Builder.setVisibility(int):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getPublicVersion(android.app.Notification):android.app.Notification
        // invoke: androidx.core.app.NotificationCompat$Builder.setPublicVersion(android.app.Notification):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getSortKey(android.app.Notification):java.lang.String
        // invoke: androidx.core.app.NotificationCompat$Builder.setSortKey(java.lang.String):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getTimeoutAfter(android.app.Notification):long
        // invoke: androidx.core.app.NotificationCompat$Builder.setTimeoutAfter(long):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getShortcutId(android.app.Notification):java.lang.String
        // invoke: androidx.core.app.NotificationCompat$Builder.setShortcutId(java.lang.String):androidx.core.app.NotificationCompat$Builder
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: androidx.core.app.NotificationCompat$Builder.setProgress(int, int, boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getAllowSystemGeneratedContextualActions(android.app.Notification):boolean
        // invoke: androidx.core.app.NotificationCompat$Builder.setAllowSystemGeneratedContextualActions(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setSmallIcon(int, int):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.getExtrasWithoutDuplicateData(android.app.Notification, androidx.core.app.NotificationCompat$Style):android.os.Bundle
        // invoke: androidx.core.app.NotificationCompat$Builder.addExtras(android.os.Bundle):androidx.core.app.NotificationCompat$Builder
        // invoke: android.app.Notification.getSmallIcon():android.graphics.drawable.Icon
        // invoke: androidx.core.app.NotificationCompat$Action$Builder.fromAndroidAction(android.app.Notification$Action):androidx.core.app.NotificationCompat$Action$Builder
        // invoke: androidx.core.app.NotificationCompat$Action$Builder.build():androidx.core.app.NotificationCompat$Action
        // invoke: androidx.core.app.NotificationCompat$Builder.addAction(androidx.core.app.NotificationCompat$Action):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat.getInvisibleActions(android.app.Notification):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.app.NotificationCompat$Builder.addInvisibleAction(androidx.core.app.NotificationCompat$Action):androidx.core.app.NotificationCompat$Builder
        // invoke: android.os.Bundle.getStringArray(java.lang.String):java.lang.String[]
        // invoke: androidx.core.app.NotificationCompat$Builder.addPerson(java.lang.String):androidx.core.app.NotificationCompat$Builder
        // invoke: android.os.Bundle.getParcelableArrayList(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.app.Person.fromAndroidPerson(android.app.Person):androidx.core.app.Person
        // invoke: androidx.core.app.NotificationCompat$Builder.addPerson(androidx.core.app.Person):androidx.core.app.NotificationCompat$Builder
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: androidx.core.app.NotificationCompat$Builder.setChronometerCountDown(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: androidx.core.app.NotificationCompat$Builder.setColorized(boolean):androidx.core.app.NotificationCompat$Builder
    }
    public <init>(android.content.Context, java.lang.String):void {
        // registers=6, insnsUnits=72, instructions=35, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: android.app.Notification
        // type-ref: java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$Builder->mActions:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$Builder->mPersonList:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$Builder->mInvisibleActions:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$Builder->mShowWhen:boolean
        // field-ref: androidx.core.app.NotificationCompat$Builder->mLocalOnly:boolean
        // field-ref: androidx.core.app.NotificationCompat$Builder->mColor:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mVisibility:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mBadgeIcon:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mGroupAlertBehavior:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // field-ref: androidx.core.app.NotificationCompat$Builder->mChannelId:java.lang.String
        // field-ref: android.app.Notification->when:long
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->audioStreamType:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mPriority:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mPeople:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$Builder->mAllowSystemGeneratedContextualActions:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.app.Notification.<init>():void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.util.ArrayList.<init>():void
    }
    private static getExtrasWithoutDuplicateData(android.app.Notification, androidx.core.app.NotificationCompat$Style):android.os.Bundle {
        // registers=5, insnsUnits=135, instructions=57, tries=0
        // const-string: "android.title"
        // const-string: "android.text"
        // const-string: "android.infoText"
        // const-string: "android.subText"
        // const-string: "android.intent.extra.CHANNEL_ID"
        // const-string: "android.intent.extra.CHANNEL_GROUP_ID"
        // const-string: "android.showWhen"
        // const-string: "android.progress"
        // const-string: "android.progressMax"
        // const-string: "android.progressIndeterminate"
        // const-string: "android.chronometerCountDown"
        // const-string: "android.colorized"
        // const-string: "android.people.list"
        // const-string: "android.people"
        // const-string: "android.support.sortKey"
        // const-string: "android.support.groupKey"
        // const-string: "android.support.isGroupSummary"
        // const-string: "android.support.localOnly"
        // const-string: "android.support.actionExtras"
        // const-string: "android.car.EXTENSIONS"
        // const-string: "invisible_actions"
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // field-ref: android.app.Notification->extras:android.os.Bundle
        // field-ref: android.app.Notification->extras:android.os.Bundle
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: androidx.core.app.NotificationCompat$Style.clearCompatExtraKeys(android.os.Bundle):void
    }
    protected static limitCharSequenceLength(java.lang.CharSequence):java.lang.CharSequence {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
    }
    private reduceLargeIconSize(android.graphics.Bitmap):android.graphics.Bitmap {
        // registers=11, insnsUnits=114, instructions=61, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // field-ref: androidx.core.R$dimen->compat_notification_large_icon_max_width:int
        // field-ref: androidx.core.R$dimen->compat_notification_large_icon_max_height:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.min(double, double):double
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.ceil(double):double
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.ceil(double):double
        // invoke: android.graphics.Bitmap.createScaledBitmap(android.graphics.Bitmap, int, int, boolean):android.graphics.Bitmap
    }
    private setFlag(int, boolean):void {
        // registers=4, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->flags:int
        // field-ref: android.app.Notification->flags:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->flags:int
        // field-ref: android.app.Notification->flags:int
    }
    private useExistingRemoteView():boolean {
        // registers=2, insnsUnits=15, instructions=10, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mStyle:androidx.core.app.NotificationCompat$Style
        // invoke: androidx.core.app.NotificationCompat$Style.displayCustomViewInline():boolean
    }
    public addAction(int, java.lang.CharSequence, android.app.PendingIntent):androidx.core.app.NotificationCompat$Builder {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.core.app.NotificationCompat$Action
        // field-ref: androidx.core.app.NotificationCompat$Builder->mActions:java.util.ArrayList
        // invoke: androidx.core.app.NotificationCompat$Action.<init>(int, java.lang.CharSequence, android.app.PendingIntent):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public addAction(androidx.core.app.NotificationCompat$Action):androidx.core.app.NotificationCompat$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mActions:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public addExtras(android.os.Bundle):androidx.core.app.NotificationCompat$Builder {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$Builder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$Builder->mExtras:android.os.Bundle
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.os.Bundle.putAll(android.os.Bundle):void
    }
    public addInvisibleAction(int, java.lang.CharSequence, android.app.PendingIntent):androidx.core.app.NotificationCompat$Builder {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.core.app.NotificationCompat$Action
        // field-ref: androidx.core.app.NotificationCompat$Builder->mInvisibleActions:java.util.ArrayList
        // invoke: androidx.core.app.NotificationCompat$Action.<init>(int, java.lang.CharSequence, android.app.PendingIntent):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public addInvisibleAction(androidx.core.app.NotificationCompat$Action):androidx.core.app.NotificationCompat$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mInvisibleActions:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public addPerson(androidx.core.app.Person):androidx.core.app.NotificationCompat$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mPersonList:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public addPerson(java.lang.String):androidx.core.app.NotificationCompat$Builder {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mPeople:java.util.ArrayList
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public build():android.app.Notification {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.core.app.NotificationCompatBuilder
        // invoke: androidx.core.app.NotificationCompatBuilder.<init>(androidx.core.app.NotificationCompat$Builder):void
        // invoke: androidx.core.app.NotificationCompatBuilder.build():android.app.Notification
    }
    public clearActions():androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mActions:java.util.ArrayList
        // invoke: java.util.ArrayList.clear():void
    }
    public clearInvisibleActions():androidx.core.app.NotificationCompat$Builder {
        // registers=4, insnsUnits=31, instructions=14, tries=0
        // const-string: "android.car.EXTENSIONS"
        // const-string: "invisible_actions"
        // type-ref: android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$Builder->mInvisibleActions:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$Builder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$Builder->mExtras:android.os.Bundle
        // invoke: java.util.ArrayList.clear():void
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
    }
    public clearPeople():androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mPersonList:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$Builder->mPeople:java.util.ArrayList
        // invoke: java.util.ArrayList.clear():void
        // invoke: java.util.ArrayList.clear():void
    }
    public createBigContentView():android.widget.RemoteViews {
        // registers=4, insnsUnits=61, instructions=33, tries=0
        // type-ref: androidx.core.app.NotificationCompatBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mBigContentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompat$Builder->mBigContentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompat$Builder->mStyle:androidx.core.app.NotificationCompat$Style
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // field-ref: android.app.Notification->bigContentView:android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompat$Builder.useExistingRemoteView():boolean
        // invoke: androidx.core.app.NotificationCompatBuilder.<init>(androidx.core.app.NotificationCompat$Builder):void
        // invoke: androidx.core.app.NotificationCompat$Style.makeBigContentView(androidx.core.app.NotificationBuilderWithBuilderAccessor):android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompatBuilder.build():android.app.Notification
        // invoke: android.app.Notification$Builder.recoverBuilder(android.content.Context, android.app.Notification):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.createBigContentView():android.widget.RemoteViews
    }
    public createContentView():android.widget.RemoteViews {
        // registers=4, insnsUnits=53, instructions=28, tries=0
        // type-ref: androidx.core.app.NotificationCompatBuilder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompat$Builder->mStyle:androidx.core.app.NotificationCompat$Style
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // field-ref: android.app.Notification->contentView:android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompat$Builder.useExistingRemoteView():boolean
        // invoke: androidx.core.app.NotificationCompatBuilder.<init>(androidx.core.app.NotificationCompat$Builder):void
        // invoke: androidx.core.app.NotificationCompat$Style.makeContentView(androidx.core.app.NotificationBuilderWithBuilderAccessor):android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompatBuilder.build():android.app.Notification
        // invoke: android.app.Notification$Builder.recoverBuilder(android.content.Context, android.app.Notification):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.createContentView():android.widget.RemoteViews
    }
    public createHeadsUpContentView():android.widget.RemoteViews {
        // registers=4, insnsUnits=61, instructions=33, tries=0
        // type-ref: androidx.core.app.NotificationCompatBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mHeadsUpContentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompat$Builder->mHeadsUpContentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompat$Builder->mStyle:androidx.core.app.NotificationCompat$Style
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // field-ref: android.app.Notification->headsUpContentView:android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompat$Builder.useExistingRemoteView():boolean
        // invoke: androidx.core.app.NotificationCompatBuilder.<init>(androidx.core.app.NotificationCompat$Builder):void
        // invoke: androidx.core.app.NotificationCompat$Style.makeHeadsUpContentView(androidx.core.app.NotificationBuilderWithBuilderAccessor):android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompatBuilder.build():android.app.Notification
        // invoke: android.app.Notification$Builder.recoverBuilder(android.content.Context, android.app.Notification):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.createHeadsUpContentView():android.widget.RemoteViews
    }
    public extend(androidx.core.app.NotificationCompat$Extender):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.app.NotificationCompat$Extender.extend(androidx.core.app.NotificationCompat$Builder):androidx.core.app.NotificationCompat$Builder
    }
    public getBigContentView():android.widget.RemoteViews {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mBigContentView:android.widget.RemoteViews
    }
    public getBubbleMetadata():androidx.core.app.NotificationCompat$BubbleMetadata {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mBubbleMetadata:androidx.core.app.NotificationCompat$BubbleMetadata
    }
    public getColor():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mColor:int
    }
    public getContentView():android.widget.RemoteViews {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentView:android.widget.RemoteViews
    }
    public getExtras():android.os.Bundle {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$Builder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$Builder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$Builder->mExtras:android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
    }
    public getHeadsUpContentView():android.widget.RemoteViews {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mHeadsUpContentView:android.widget.RemoteViews
    }
    public getNotification():android.app.Notification {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationCompat$Builder.build():android.app.Notification
    }
    public getPriority():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mPriority:int
    }
    public getWhenIfShowing():long {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mShowWhen:boolean
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->when:long
    }
    public setAllowSystemGeneratedContextualActions(boolean):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mAllowSystemGeneratedContextualActions:boolean
    }
    public setAutoCancel(boolean):androidx.core.app.NotificationCompat$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationCompat$Builder.setFlag(int, boolean):void
    }
    public setBadgeIconType(int):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mBadgeIcon:int
    }
    public setBubbleMetadata(androidx.core.app.NotificationCompat$BubbleMetadata):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mBubbleMetadata:androidx.core.app.NotificationCompat$BubbleMetadata
    }
    public setCategory(java.lang.String):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mCategory:java.lang.String
    }
    public setChannelId(java.lang.String):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mChannelId:java.lang.String
    }
    public setChronometerCountDown(boolean):androidx.core.app.NotificationCompat$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "android.chronometerCountDown"
        // field-ref: androidx.core.app.NotificationCompat$Builder->mChronometerCountDown:boolean
        // invoke: androidx.core.app.NotificationCompat$Builder.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
    }
    public setColor(int):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mColor:int
    }
    public setColorized(boolean):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mColorized:boolean
        // field-ref: androidx.core.app.NotificationCompat$Builder->mColorizedSet:boolean
    }
    public setContent(android.widget.RemoteViews):androidx.core.app.NotificationCompat$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->contentView:android.widget.RemoteViews
    }
    public setContentInfo(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentInfo:java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Builder.limitCharSequenceLength(java.lang.CharSequence):java.lang.CharSequence
    }
    public setContentIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentIntent:android.app.PendingIntent
    }
    public setContentText(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentText:java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Builder.limitCharSequenceLength(java.lang.CharSequence):java.lang.CharSequence
    }
    public setContentTitle(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentTitle:java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Builder.limitCharSequenceLength(java.lang.CharSequence):java.lang.CharSequence
    }
    public setCustomBigContentView(android.widget.RemoteViews):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mBigContentView:android.widget.RemoteViews
    }
    public setCustomContentView(android.widget.RemoteViews):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentView:android.widget.RemoteViews
    }
    public setCustomHeadsUpContentView(android.widget.RemoteViews):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mHeadsUpContentView:android.widget.RemoteViews
    }
    public setDefaults(int):androidx.core.app.NotificationCompat$Builder {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->defaults:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->flags:int
        // field-ref: android.app.Notification->flags:int
    }
    public setDeleteIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->deleteIntent:android.app.PendingIntent
    }
    public setExtras(android.os.Bundle):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mExtras:android.os.Bundle
    }
    public setFullScreenIntent(android.app.PendingIntent, boolean):androidx.core.app.NotificationCompat$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mFullScreenIntent:android.app.PendingIntent
        // invoke: androidx.core.app.NotificationCompat$Builder.setFlag(int, boolean):void
    }
    public setGroup(java.lang.String):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mGroupKey:java.lang.String
    }
    public setGroupAlertBehavior(int):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mGroupAlertBehavior:int
    }
    public setGroupSummary(boolean):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mGroupSummary:boolean
    }
    public setLargeIcon(android.graphics.Bitmap):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mLargeIcon:android.graphics.Bitmap
        // invoke: androidx.core.app.NotificationCompat$Builder.reduceLargeIconSize(android.graphics.Bitmap):android.graphics.Bitmap
    }
    public setLights(int, int, int):androidx.core.app.NotificationCompat$Builder {
        // registers=5, insnsUnits=37, instructions=21, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->ledARGB:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->ledOnMS:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->ledOffMS:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->ledOnMS:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->ledOffMS:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->flags:int
        // field-ref: android.app.Notification->flags:int
    }
    public setLocalOnly(boolean):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mLocalOnly:boolean
    }
    public setLocusId(androidx.core.content.LocusIdCompat):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mLocusId:androidx.core.content.LocusIdCompat
    }
    public setNotificationSilent():androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mSilent:boolean
    }
    public setNumber(int):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNumber:int
    }
    public setOngoing(boolean):androidx.core.app.NotificationCompat$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationCompat$Builder.setFlag(int, boolean):void
    }
    public setOnlyAlertOnce(boolean):androidx.core.app.NotificationCompat$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationCompat$Builder.setFlag(int, boolean):void
    }
    public setPriority(int):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mPriority:int
    }
    public setProgress(int, int, boolean):androidx.core.app.NotificationCompat$Builder {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mProgressMax:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mProgress:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mProgressIndeterminate:boolean
    }
    public setPublicVersion(android.app.Notification):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mPublicVersion:android.app.Notification
    }
    public setRemoteInputHistory(java.lang.CharSequence[]):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mRemoteInputHistory:java.lang.CharSequence[]
    }
    public setSettingsText(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mSettingsText:java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Builder.limitCharSequenceLength(java.lang.CharSequence):java.lang.CharSequence
    }
    public setShortcutId(java.lang.String):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mShortcutId:java.lang.String
    }
    public setShortcutInfo(androidx.core.content.pm.ShortcutInfoCompat):androidx.core.app.NotificationCompat$Builder {
        // registers=4, insnsUnits=55, instructions=28, tries=0
        // type-ref: androidx.core.content.LocusIdCompat
        // field-ref: androidx.core.app.NotificationCompat$Builder->mShortcutId:java.lang.String
        // field-ref: androidx.core.app.NotificationCompat$Builder->mLocusId:androidx.core.content.LocusIdCompat
        // field-ref: androidx.core.app.NotificationCompat$Builder->mLocusId:androidx.core.content.LocusIdCompat
        // field-ref: androidx.core.app.NotificationCompat$Builder->mLocusId:androidx.core.content.LocusIdCompat
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentTitle:java.lang.CharSequence
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.getId():java.lang.String
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.getLocusId():androidx.core.content.LocusIdCompat
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.getLocusId():androidx.core.content.LocusIdCompat
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.getId():java.lang.String
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.getId():java.lang.String
        // invoke: androidx.core.content.LocusIdCompat.<init>(java.lang.String):void
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.getShortLabel():java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentTitle(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
    }
    public setShowWhen(boolean):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mShowWhen:boolean
    }
    public setSilent(boolean):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mSilent:boolean
    }
    public setSmallIcon(int):androidx.core.app.NotificationCompat$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->icon:int
    }
    public setSmallIcon(int, int):androidx.core.app.NotificationCompat$Builder {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->icon:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->iconLevel:int
    }
    public setSmallIcon(androidx.core.graphics.drawable.IconCompat):androidx.core.app.NotificationCompat$Builder {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // field-ref: androidx.core.app.NotificationCompat$Builder->mSmallIcon:android.graphics.drawable.Icon
        // invoke: androidx.core.graphics.drawable.IconCompat.toIcon(android.content.Context):android.graphics.drawable.Icon
    }
    public setSortKey(java.lang.String):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mSortKey:java.lang.String
    }
    public setSound(android.net.Uri):androidx.core.app.NotificationCompat$Builder {
        // registers=4, insnsUnits=39, instructions=21, tries=0
        // type-ref: android.media.AudioAttributes$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->sound:android.net.Uri
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->audioStreamType:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->audioAttributes:android.media.AudioAttributes
        // invoke: android.media.AudioAttributes$Builder.<init>():void
        // invoke: android.media.AudioAttributes$Builder.setContentType(int):android.media.AudioAttributes$Builder
        // invoke: android.media.AudioAttributes$Builder.setUsage(int):android.media.AudioAttributes$Builder
        // invoke: android.media.AudioAttributes$Builder.build():android.media.AudioAttributes
    }
    public setSound(android.net.Uri, int):androidx.core.app.NotificationCompat$Builder {
        // registers=5, insnsUnits=37, instructions=19, tries=0
        // type-ref: android.media.AudioAttributes$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->sound:android.net.Uri
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->audioStreamType:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->audioAttributes:android.media.AudioAttributes
        // invoke: android.media.AudioAttributes$Builder.<init>():void
        // invoke: android.media.AudioAttributes$Builder.setContentType(int):android.media.AudioAttributes$Builder
        // invoke: android.media.AudioAttributes$Builder.setLegacyStreamType(int):android.media.AudioAttributes$Builder
        // invoke: android.media.AudioAttributes$Builder.build():android.media.AudioAttributes
    }
    public setStyle(androidx.core.app.NotificationCompat$Style):androidx.core.app.NotificationCompat$Builder {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mStyle:androidx.core.app.NotificationCompat$Style
        // field-ref: androidx.core.app.NotificationCompat$Builder->mStyle:androidx.core.app.NotificationCompat$Style
        // invoke: androidx.core.app.NotificationCompat$Style.setBuilder(androidx.core.app.NotificationCompat$Builder):void
    }
    public setSubText(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mSubText:java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Builder.limitCharSequenceLength(java.lang.CharSequence):java.lang.CharSequence
    }
    public setTicker(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->tickerText:java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Builder.limitCharSequenceLength(java.lang.CharSequence):java.lang.CharSequence
    }
    public setTicker(java.lang.CharSequence, android.widget.RemoteViews):androidx.core.app.NotificationCompat$Builder {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->tickerText:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Builder->mTickerView:android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompat$Builder.limitCharSequenceLength(java.lang.CharSequence):java.lang.CharSequence
    }
    public setTimeoutAfter(long):androidx.core.app.NotificationCompat$Builder {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mTimeout:long
    }
    public setUsesChronometer(boolean):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mUseChronometer:boolean
    }
    public setVibrate(long[]):androidx.core.app.NotificationCompat$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->vibrate:long[]
    }
    public setVisibility(int):androidx.core.app.NotificationCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mVisibility:int
    }
    public setWhen(long):androidx.core.app.NotificationCompat$Builder {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->when:long
    }
}
