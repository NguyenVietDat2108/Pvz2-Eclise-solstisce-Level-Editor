package androidx.core.app;
// SourceFile: NotificationCompatBuilder.java from classes.dex
class NotificationCompatBuilder implements androidx.core.app.NotificationBuilderWithBuilderAccessor {
    private final java.util.List mActionExtrasList;
    private android.widget.RemoteViews mBigContentView;
    private final android.app.Notification$Builder mBuilder;
    private final androidx.core.app.NotificationCompat$Builder mBuilderCompat;
    private android.widget.RemoteViews mContentView;
    private final android.content.Context mContext;
    private final android.os.Bundle mExtras;
    private int mGroupAlertBehavior;
    private android.widget.RemoteViews mHeadsUpContentView;

    <init>(androidx.core.app.NotificationCompat$Builder):void {
        // registers=15, insnsUnits=911, instructions=447, tries=0
        // const-string: "android.support.localOnly"
        // const-string: "android.support.groupKey"
        // const-string: "android.support.isGroupSummary"
        // const-string: "android.support.useSideChannel"
        // const-string: "android.support.sortKey"
        // const-string: "android.people"
        // const-string: "android.car.EXTENSIONS"
        // const-string: "invisible_actions"
        // const-string: "silent"
        // type-ref: java.util.ArrayList
        // type-ref: android.os.Bundle
        // type-ref: android.app.Notification$Builder
        // type-ref: android.app.Notification$Builder
        // type-ref: androidx.core.app.NotificationCompat$Action
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: androidx.core.app.NotificationCompat$Action
        // type-ref: androidx.core.app.Person
        // field-ref: androidx.core.app.NotificationCompatBuilder->mActionExtrasList:java.util.List
        // field-ref: androidx.core.app.NotificationCompatBuilder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilderCompat:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // field-ref: androidx.core.app.NotificationCompatBuilder->mContext:android.content.Context
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // field-ref: androidx.core.app.NotificationCompat$Builder->mChannelId:java.lang.String
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: android.app.Notification->when:long
        // field-ref: android.app.Notification->icon:int
        // field-ref: android.app.Notification->iconLevel:int
        // field-ref: android.app.Notification->contentView:android.widget.RemoteViews
        // field-ref: android.app.Notification->tickerText:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Builder->mTickerView:android.widget.RemoteViews
        // field-ref: android.app.Notification->vibrate:long[]
        // field-ref: android.app.Notification->ledARGB:int
        // field-ref: android.app.Notification->ledOnMS:int
        // field-ref: android.app.Notification->ledOffMS:int
        // field-ref: android.app.Notification->flags:int
        // field-ref: android.app.Notification->flags:int
        // field-ref: android.app.Notification->flags:int
        // field-ref: android.app.Notification->defaults:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentText:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentInfo:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentIntent:android.app.PendingIntent
        // field-ref: android.app.Notification->deleteIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.NotificationCompat$Builder->mFullScreenIntent:android.app.PendingIntent
        // field-ref: android.app.Notification->flags:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mLargeIcon:android.graphics.Bitmap
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNumber:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mProgressMax:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mProgress:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mProgressIndeterminate:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: android.app.Notification->sound:android.net.Uri
        // field-ref: android.app.Notification->audioStreamType:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mSubText:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Builder->mUseChronometer:boolean
        // field-ref: androidx.core.app.NotificationCompat$Builder->mPriority:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mActions:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$Builder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompatBuilder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$Builder->mExtras:android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mLocalOnly:boolean
        // field-ref: androidx.core.app.NotificationCompatBuilder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$Builder->mGroupKey:java.lang.String
        // field-ref: androidx.core.app.NotificationCompatBuilder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$Builder->mGroupKey:java.lang.String
        // field-ref: androidx.core.app.NotificationCompat$Builder->mGroupSummary:boolean
        // field-ref: androidx.core.app.NotificationCompatBuilder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompatBuilder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$Builder->mSortKey:java.lang.String
        // field-ref: androidx.core.app.NotificationCompatBuilder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$Builder->mSortKey:java.lang.String
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompatBuilder->mContentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompat$Builder->mBigContentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBigContentView:android.widget.RemoteViews
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mShowWhen:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mPersonList:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$Builder->mPeople:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompatBuilder->mExtras:android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mLocalOnly:boolean
        // field-ref: androidx.core.app.NotificationCompat$Builder->mGroupKey:java.lang.String
        // field-ref: androidx.core.app.NotificationCompat$Builder->mGroupSummary:boolean
        // field-ref: androidx.core.app.NotificationCompat$Builder->mSortKey:java.lang.String
        // field-ref: androidx.core.app.NotificationCompat$Builder->mGroupAlertBehavior:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mGroupAlertBehavior:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mCategory:java.lang.String
        // field-ref: androidx.core.app.NotificationCompat$Builder->mColor:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mVisibility:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mPublicVersion:android.app.Notification
        // field-ref: android.app.Notification->sound:android.net.Uri
        // field-ref: android.app.Notification->audioAttributes:android.media.AudioAttributes
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mPersonList:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$Builder->mPeople:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$Builder->mPeople:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mHeadsUpContentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompatBuilder->mHeadsUpContentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompat$Builder->mInvisibleActions:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$Builder->mInvisibleActions:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$Builder->mInvisibleActions:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompatBuilder->mExtras:android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mSmallIcon:android.graphics.drawable.Icon
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mSmallIcon:android.graphics.drawable.Icon
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompat$Builder->mRemoteInputHistory:java.lang.CharSequence[]
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompat$Builder->mBigContentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mBigContentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompat$Builder->mHeadsUpContentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mHeadsUpContentView:android.widget.RemoteViews
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mBadgeIcon:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mSettingsText:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Builder->mShortcutId:java.lang.String
        // field-ref: androidx.core.app.NotificationCompat$Builder->mTimeout:long
        // field-ref: androidx.core.app.NotificationCompat$Builder->mGroupAlertBehavior:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mColorizedSet:boolean
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mColorized:boolean
        // field-ref: androidx.core.app.NotificationCompat$Builder->mChannelId:java.lang.String
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$Builder->mPersonList:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mAllowSystemGeneratedContextualActions:boolean
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mBubbleMetadata:androidx.core.app.NotificationCompat$BubbleMetadata
        // field-ref: androidx.core.app.NotificationCompat$Builder->mLocusId:androidx.core.content.LocusIdCompat
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mLocusId:androidx.core.content.LocusIdCompat
        // field-ref: androidx.core.app.NotificationCompat$Builder->mSilent:boolean
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilderCompat:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mGroupSummary:boolean
        // field-ref: androidx.core.app.NotificationCompatBuilder->mGroupAlertBehavior:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mGroupAlertBehavior:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: android.app.Notification->defaults:int
        // field-ref: android.app.Notification->defaults:int
        // field-ref: android.app.Notification->defaults:int
        // field-ref: android.app.Notification->defaults:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: android.app.Notification->defaults:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilderCompat:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mGroupKey:java.lang.String
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompatBuilder->mGroupAlertBehavior:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.app.Notification$Builder.<init>(android.content.Context, java.lang.String):void
        // invoke: android.app.Notification$Builder.<init>(android.content.Context):void
        // invoke: android.app.Notification$Builder.setWhen(long):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setSmallIcon(int, int):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setContent(android.widget.RemoteViews):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setTicker(java.lang.CharSequence, android.widget.RemoteViews):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setVibrate(long[]):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setLights(int, int, int):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setOngoing(boolean):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setOnlyAlertOnce(boolean):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setAutoCancel(boolean):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setDefaults(int):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setContentTitle(java.lang.CharSequence):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setContentText(java.lang.CharSequence):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setContentInfo(java.lang.CharSequence):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setContentIntent(android.app.PendingIntent):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setDeleteIntent(android.app.PendingIntent):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setFullScreenIntent(android.app.PendingIntent, boolean):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setLargeIcon(android.graphics.Bitmap):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setNumber(int):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setProgress(int, int, boolean):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setSound(android.net.Uri, int):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setSubText(java.lang.CharSequence):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setUsesChronometer(boolean):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setPriority(int):android.app.Notification$Builder
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.app.NotificationCompatBuilder.addAction(androidx.core.app.NotificationCompat$Action):void
        // invoke: android.os.Bundle.putAll(android.os.Bundle):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.app.Notification$Builder.setShowWhen(boolean):android.app.Notification$Builder
        // invoke: androidx.core.app.NotificationCompatBuilder.getPeople(java.util.List):java.util.List
        // invoke: androidx.core.app.NotificationCompatBuilder.combineLists(java.util.List, java.util.List):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: android.os.Bundle.putStringArray(java.lang.String, java.lang.String[]):void
        // invoke: android.app.Notification$Builder.setLocalOnly(boolean):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setGroup(java.lang.String):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setGroupSummary(boolean):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setSortKey(java.lang.String):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setCategory(java.lang.String):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setColor(int):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setVisibility(int):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setPublicVersion(android.app.Notification):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setSound(android.net.Uri, android.media.AudioAttributes):android.app.Notification$Builder
        // invoke: androidx.core.app.NotificationCompatBuilder.getPeople(java.util.List):java.util.List
        // invoke: androidx.core.app.NotificationCompatBuilder.combineLists(java.util.List, java.util.List):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.app.Notification$Builder.addPerson(java.lang.String):android.app.Notification$Builder
        // invoke: java.util.ArrayList.size():int
        // invoke: androidx.core.app.NotificationCompat$Builder.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.core.app.NotificationCompatJellybean.getBundleForAction(androidx.core.app.NotificationCompat$Action):android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: androidx.core.app.NotificationCompat$Builder.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.app.Notification$Builder.setSmallIcon(android.graphics.drawable.Icon):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setExtras(android.os.Bundle):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setRemoteInputHistory(java.lang.CharSequence[]):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setCustomContentView(android.widget.RemoteViews):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setCustomBigContentView(android.widget.RemoteViews):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setCustomHeadsUpContentView(android.widget.RemoteViews):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setBadgeIconType(int):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setSettingsText(java.lang.CharSequence):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setShortcutId(java.lang.String):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setTimeoutAfter(long):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setGroupAlertBehavior(int):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setColorized(boolean):android.app.Notification$Builder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.app.Notification$Builder.setSound(android.net.Uri):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setDefaults(int):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setLights(int, int, int):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setVibrate(long[]):android.app.Notification$Builder
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.app.Person.toAndroidPerson():android.app.Person
        // invoke: android.app.Notification$Builder.addPerson(android.app.Person):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setAllowSystemGeneratedContextualActions(boolean):android.app.Notification$Builder
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata.toPlatform(androidx.core.app.NotificationCompat$BubbleMetadata):android.app.Notification$BubbleMetadata
        // invoke: android.app.Notification$Builder.setBubbleMetadata(android.app.Notification$BubbleMetadata):android.app.Notification$Builder
        // invoke: androidx.core.content.LocusIdCompat.toLocusId():android.content.LocusId
        // invoke: android.app.Notification$Builder.setLocusId(android.content.LocusId):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setVibrate(long[]):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setSound(android.net.Uri):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setDefaults(int):android.app.Notification$Builder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.app.Notification$Builder.setGroup(java.lang.String):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setGroupAlertBehavior(int):android.app.Notification$Builder
    }
    private addAction(androidx.core.app.NotificationCompat$Action):void {
        // registers=7, insnsUnits=203, instructions=100, tries=0
        // const-string: "android.support.allowGeneratedReplies"
        // const-string: "android.support.action.semanticAction"
        // const-string: "android.support.action.showsUserInterface"
        // type-ref: android.app.Notification$Action$Builder
        // type-ref: android.app.Notification$Action$Builder
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mActionExtrasList:java.util.List
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // invoke: androidx.core.app.NotificationCompat$Action.getIconCompat():androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.graphics.drawable.IconCompat.toIcon():android.graphics.drawable.Icon
        // invoke: androidx.core.app.NotificationCompat$Action.getTitle():java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Action.getActionIntent():android.app.PendingIntent
        // invoke: android.app.Notification$Action$Builder.<init>(android.graphics.drawable.Icon, java.lang.CharSequence, android.app.PendingIntent):void
        // invoke: androidx.core.graphics.drawable.IconCompat.getResId():int
        // invoke: androidx.core.app.NotificationCompat$Action.getTitle():java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Action.getActionIntent():android.app.PendingIntent
        // invoke: android.app.Notification$Action$Builder.<init>(int, java.lang.CharSequence, android.app.PendingIntent):void
        // invoke: androidx.core.app.NotificationCompat$Action.getRemoteInputs():androidx.core.app.RemoteInput[]
        // invoke: androidx.core.app.NotificationCompat$Action.getRemoteInputs():androidx.core.app.RemoteInput[]
        // invoke: androidx.core.app.RemoteInput.fromCompat(androidx.core.app.RemoteInput[]):android.app.RemoteInput[]
        // invoke: android.app.Notification$Action$Builder.addRemoteInput(android.app.RemoteInput):android.app.Notification$Action$Builder
        // invoke: androidx.core.app.NotificationCompat$Action.getExtras():android.os.Bundle
        // invoke: androidx.core.app.NotificationCompat$Action.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.core.app.NotificationCompat$Action.getAllowGeneratedReplies():boolean
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: androidx.core.app.NotificationCompat$Action.getAllowGeneratedReplies():boolean
        // invoke: android.app.Notification$Action$Builder.setAllowGeneratedReplies(boolean):android.app.Notification$Action$Builder
        // invoke: androidx.core.app.NotificationCompat$Action.getSemanticAction():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: androidx.core.app.NotificationCompat$Action.getSemanticAction():int
        // invoke: android.app.Notification$Action$Builder.setSemanticAction(int):android.app.Notification$Action$Builder
        // invoke: androidx.core.app.NotificationCompat$Action.isContextual():boolean
        // invoke: android.app.Notification$Action$Builder.setContextual(boolean):android.app.Notification$Action$Builder
        // invoke: androidx.core.app.NotificationCompat$Action.getShowsUserInterface():boolean
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.app.Notification$Action$Builder.addExtras(android.os.Bundle):android.app.Notification$Action$Builder
        // invoke: android.app.Notification$Action$Builder.build():android.app.Notification$Action
        // invoke: android.app.Notification$Builder.addAction(android.app.Notification$Action):android.app.Notification$Builder
        // invoke: androidx.core.app.NotificationCompatJellybean.writeActionAndGetExtras(android.app.Notification$Builder, androidx.core.app.NotificationCompat$Action):android.os.Bundle
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private static combineLists(java.util.List, java.util.List):java.util.List {
        // registers=5, insnsUnits=32, instructions=16, tries=0
        // type-ref: androidx.collection.ArraySet
        // type-ref: java.util.ArrayList
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: androidx.collection.ArraySet.<init>(int):void
        // invoke: androidx.collection.ArraySet.addAll(java.util.Collection):boolean
        // invoke: androidx.collection.ArraySet.addAll(java.util.Collection):boolean
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    private static getPeople(java.util.List):java.util.List {
        // registers=3, insnsUnits=38, instructions=20, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.app.Person
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.app.Person.resolveToLegacyUri():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    private removeSoundAndVibration(android.app.Notification):void {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: android.app.Notification->sound:android.net.Uri
        // field-ref: android.app.Notification->vibrate:long[]
        // field-ref: android.app.Notification->defaults:int
        // field-ref: android.app.Notification->defaults:int
        // field-ref: android.app.Notification->defaults:int
        // field-ref: android.app.Notification->defaults:int
    }
    public build():android.app.Notification {
        // registers=6, insnsUnits=90, instructions=46, tries=0
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilderCompat:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mStyle:androidx.core.app.NotificationCompat$Style
        // field-ref: android.app.Notification->contentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilderCompat:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilderCompat:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentView:android.widget.RemoteViews
        // field-ref: android.app.Notification->contentView:android.widget.RemoteViews
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification->bigContentView:android.widget.RemoteViews
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilderCompat:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mStyle:androidx.core.app.NotificationCompat$Style
        // field-ref: android.app.Notification->headsUpContentView:android.widget.RemoteViews
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.NotificationCompat$Style.apply(androidx.core.app.NotificationBuilderWithBuilderAccessor):void
        // invoke: androidx.core.app.NotificationCompat$Style.makeContentView(androidx.core.app.NotificationBuilderWithBuilderAccessor):android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompatBuilder.buildInternal():android.app.Notification
        // invoke: androidx.core.app.NotificationCompat$Style.makeBigContentView(androidx.core.app.NotificationBuilderWithBuilderAccessor):android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompat$Style.makeHeadsUpContentView(androidx.core.app.NotificationBuilderWithBuilderAccessor):android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompat.getExtras(android.app.Notification):android.os.Bundle
        // invoke: androidx.core.app.NotificationCompat$Style.addCompatExtras(android.os.Bundle):void
    }
    protected buildInternal():android.app.Notification {
        // registers=8, insnsUnits=364, instructions=180, tries=0
        // const-string: "android.support.actionExtras"
        // type-ref: android.os.Bundle
        // type-ref: java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompatBuilder->mGroupAlertBehavior:int
        // field-ref: android.app.Notification->flags:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mGroupAlertBehavior:int
        // field-ref: android.app.Notification->flags:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mGroupAlertBehavior:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompatBuilder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompatBuilder->mContentView:android.widget.RemoteViews
        // field-ref: android.app.Notification->contentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBigContentView:android.widget.RemoteViews
        // field-ref: android.app.Notification->bigContentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompatBuilder->mHeadsUpContentView:android.widget.RemoteViews
        // field-ref: android.app.Notification->headsUpContentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompatBuilder->mGroupAlertBehavior:int
        // field-ref: android.app.Notification->flags:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mGroupAlertBehavior:int
        // field-ref: android.app.Notification->flags:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mGroupAlertBehavior:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompatBuilder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompatBuilder->mContentView:android.widget.RemoteViews
        // field-ref: android.app.Notification->contentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBigContentView:android.widget.RemoteViews
        // field-ref: android.app.Notification->bigContentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompatBuilder->mGroupAlertBehavior:int
        // field-ref: android.app.Notification->flags:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mGroupAlertBehavior:int
        // field-ref: android.app.Notification->flags:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mGroupAlertBehavior:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mActionExtrasList:java.util.List
        // field-ref: androidx.core.app.NotificationCompatBuilder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompatBuilder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompatBuilder->mContentView:android.widget.RemoteViews
        // field-ref: android.app.Notification->contentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBigContentView:android.widget.RemoteViews
        // field-ref: android.app.Notification->bigContentView:android.widget.RemoteViews
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // field-ref: androidx.core.app.NotificationCompatBuilder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompatBuilder->mExtras:android.os.Bundle
        // field-ref: androidx.core.app.NotificationCompatBuilder->mActionExtrasList:java.util.List
        // field-ref: androidx.core.app.NotificationCompatBuilder->mContentView:android.widget.RemoteViews
        // field-ref: android.app.Notification->contentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBigContentView:android.widget.RemoteViews
        // field-ref: android.app.Notification->bigContentView:android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.build():android.app.Notification
        // invoke: android.app.Notification$Builder.build():android.app.Notification
        // invoke: android.app.Notification.getGroup():java.lang.String
        // invoke: androidx.core.app.NotificationCompatBuilder.removeSoundAndVibration(android.app.Notification):void
        // invoke: android.app.Notification.getGroup():java.lang.String
        // invoke: androidx.core.app.NotificationCompatBuilder.removeSoundAndVibration(android.app.Notification):void
        // invoke: android.app.Notification$Builder.setExtras(android.os.Bundle):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.build():android.app.Notification
        // invoke: android.app.Notification.getGroup():java.lang.String
        // invoke: androidx.core.app.NotificationCompatBuilder.removeSoundAndVibration(android.app.Notification):void
        // invoke: android.app.Notification.getGroup():java.lang.String
        // invoke: androidx.core.app.NotificationCompatBuilder.removeSoundAndVibration(android.app.Notification):void
        // invoke: android.app.Notification$Builder.setExtras(android.os.Bundle):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.build():android.app.Notification
        // invoke: android.app.Notification.getGroup():java.lang.String
        // invoke: androidx.core.app.NotificationCompatBuilder.removeSoundAndVibration(android.app.Notification):void
        // invoke: android.app.Notification.getGroup():java.lang.String
        // invoke: androidx.core.app.NotificationCompatBuilder.removeSoundAndVibration(android.app.Notification):void
        // invoke: androidx.core.app.NotificationCompatJellybean.buildActionExtrasMap(java.util.List):android.util.SparseArray
        // invoke: android.os.Bundle.putSparseParcelableArray(java.lang.String, android.util.SparseArray):void
        // invoke: android.app.Notification$Builder.setExtras(android.os.Bundle):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.build():android.app.Notification
        // invoke: android.app.Notification$Builder.build():android.app.Notification
        // invoke: androidx.core.app.NotificationCompat.getExtras(android.app.Notification):android.os.Bundle
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.putAll(android.os.Bundle):void
        // invoke: androidx.core.app.NotificationCompatJellybean.buildActionExtrasMap(java.util.List):android.util.SparseArray
        // invoke: androidx.core.app.NotificationCompat.getExtras(android.app.Notification):android.os.Bundle
        // invoke: android.os.Bundle.putSparseParcelableArray(java.lang.String, android.util.SparseArray):void
        // invoke: android.app.Notification$Builder.getNotification():android.app.Notification
    }
    public getBuilder():android.app.Notification$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompatBuilder->mBuilder:android.app.Notification$Builder
    }
    getContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompatBuilder->mContext:android.content.Context
    }
}
