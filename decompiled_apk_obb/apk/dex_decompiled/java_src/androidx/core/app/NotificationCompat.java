package androidx.core.app;
// SourceFile: NotificationCompat.java from classes.dex
public class NotificationCompat {
    public static final int BADGE_ICON_LARGE;
    public static final int BADGE_ICON_NONE;
    public static final int BADGE_ICON_SMALL;
    public static final java.lang.String CATEGORY_ALARM;
    public static final java.lang.String CATEGORY_CALL;
    public static final java.lang.String CATEGORY_EMAIL;
    public static final java.lang.String CATEGORY_ERROR;
    public static final java.lang.String CATEGORY_EVENT;
    public static final java.lang.String CATEGORY_LOCATION_SHARING;
    public static final java.lang.String CATEGORY_MESSAGE;
    public static final java.lang.String CATEGORY_MISSED_CALL;
    public static final java.lang.String CATEGORY_NAVIGATION;
    public static final java.lang.String CATEGORY_PROGRESS;
    public static final java.lang.String CATEGORY_PROMO;
    public static final java.lang.String CATEGORY_RECOMMENDATION;
    public static final java.lang.String CATEGORY_REMINDER;
    public static final java.lang.String CATEGORY_SERVICE;
    public static final java.lang.String CATEGORY_SOCIAL;
    public static final java.lang.String CATEGORY_STATUS;
    public static final java.lang.String CATEGORY_STOPWATCH;
    public static final java.lang.String CATEGORY_SYSTEM;
    public static final java.lang.String CATEGORY_TRANSPORT;
    public static final java.lang.String CATEGORY_WORKOUT;
    public static final int COLOR_DEFAULT;
    public static final int DEFAULT_ALL;
    public static final int DEFAULT_LIGHTS;
    public static final int DEFAULT_SOUND;
    public static final int DEFAULT_VIBRATE;
    public static final java.lang.String EXTRA_AUDIO_CONTENTS_URI;
    public static final java.lang.String EXTRA_BACKGROUND_IMAGE_URI;
    public static final java.lang.String EXTRA_BIG_TEXT;
    public static final java.lang.String EXTRA_CHANNEL_GROUP_ID;
    public static final java.lang.String EXTRA_CHANNEL_ID;
    public static final java.lang.String EXTRA_CHRONOMETER_COUNT_DOWN;
    public static final java.lang.String EXTRA_COLORIZED;
    public static final java.lang.String EXTRA_COMPACT_ACTIONS;
    public static final java.lang.String EXTRA_COMPAT_TEMPLATE;
    public static final java.lang.String EXTRA_CONVERSATION_TITLE;
    public static final java.lang.String EXTRA_HIDDEN_CONVERSATION_TITLE;
    public static final java.lang.String EXTRA_HISTORIC_MESSAGES;
    public static final java.lang.String EXTRA_INFO_TEXT;
    public static final java.lang.String EXTRA_IS_GROUP_CONVERSATION;
    public static final java.lang.String EXTRA_LARGE_ICON;
    public static final java.lang.String EXTRA_LARGE_ICON_BIG;
    public static final java.lang.String EXTRA_MEDIA_SESSION;
    public static final java.lang.String EXTRA_MESSAGES;
    public static final java.lang.String EXTRA_MESSAGING_STYLE_USER;
    public static final java.lang.String EXTRA_NOTIFICATION_ID;
    public static final java.lang.String EXTRA_NOTIFICATION_TAG;
    public static final java.lang.String EXTRA_PEOPLE;
    public static final java.lang.String EXTRA_PEOPLE_LIST;
    public static final java.lang.String EXTRA_PICTURE;
    public static final java.lang.String EXTRA_PROGRESS;
    public static final java.lang.String EXTRA_PROGRESS_INDETERMINATE;
    public static final java.lang.String EXTRA_PROGRESS_MAX;
    public static final java.lang.String EXTRA_REMOTE_INPUT_HISTORY;
    public static final java.lang.String EXTRA_SELF_DISPLAY_NAME;
    public static final java.lang.String EXTRA_SHOW_CHRONOMETER;
    public static final java.lang.String EXTRA_SHOW_WHEN;
    public static final java.lang.String EXTRA_SMALL_ICON;
    public static final java.lang.String EXTRA_SUB_TEXT;
    public static final java.lang.String EXTRA_SUMMARY_TEXT;
    public static final java.lang.String EXTRA_TEMPLATE;
    public static final java.lang.String EXTRA_TEXT;
    public static final java.lang.String EXTRA_TEXT_LINES;
    public static final java.lang.String EXTRA_TITLE;
    public static final java.lang.String EXTRA_TITLE_BIG;
    public static final int FLAG_AUTO_CANCEL;
    public static final int FLAG_BUBBLE;
    public static final int FLAG_FOREGROUND_SERVICE;
    public static final int FLAG_GROUP_SUMMARY;
    public static final int FLAG_HIGH_PRIORITY;
    public static final int FLAG_INSISTENT;
    public static final int FLAG_LOCAL_ONLY;
    public static final int FLAG_NO_CLEAR;
    public static final int FLAG_ONGOING_EVENT;
    public static final int FLAG_ONLY_ALERT_ONCE;
    public static final int FLAG_SHOW_LIGHTS;
    public static final int GROUP_ALERT_ALL;
    public static final int GROUP_ALERT_CHILDREN;
    public static final int GROUP_ALERT_SUMMARY;
    public static final java.lang.String GROUP_KEY_SILENT;
    public static final java.lang.String INTENT_CATEGORY_NOTIFICATION_PREFERENCES;
    public static final int PRIORITY_DEFAULT;
    public static final int PRIORITY_HIGH;
    public static final int PRIORITY_LOW;
    public static final int PRIORITY_MAX;
    public static final int PRIORITY_MIN;
    public static final int STREAM_DEFAULT;
    public static final int VISIBILITY_PRIVATE;
    public static final int VISIBILITY_PUBLIC;
    public static final int VISIBILITY_SECRET;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getAction(android.app.Notification, int):androidx.core.app.NotificationCompat$Action {
        // registers=5, insnsUnits=66, instructions=36, tries=0
        // const-string: "android.support.actionExtras"
        // type-ref: android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification->actions:android.app.Notification$Action[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification->actions:android.app.Notification$Action[]
        // field-ref: android.app.Notification->extras:android.os.Bundle
        // field-ref: android.app.Notification$Action->icon:int
        // field-ref: android.app.Notification$Action->title:java.lang.CharSequence
        // field-ref: android.app.Notification$Action->actionIntent:android.app.PendingIntent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.NotificationCompat.getActionCompatFromAction(android.app.Notification$Action):androidx.core.app.NotificationCompat$Action
        // invoke: android.os.Bundle.getSparseParcelableArray(java.lang.String):android.util.SparseArray
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: androidx.core.app.NotificationCompatJellybean.readAction(int, java.lang.CharSequence, android.app.PendingIntent, android.os.Bundle):androidx.core.app.NotificationCompat$Action
        // invoke: androidx.core.app.NotificationCompatJellybean.getAction(android.app.Notification, int):androidx.core.app.NotificationCompat$Action
    }
    static getActionCompatFromAction(android.app.Notification$Action):androidx.core.app.NotificationCompat$Action {
        // registers=19, insnsUnits=236, instructions=133, tries=0
        // const-string: "android.support.allowGeneratedReplies"
        // const-string: "android.support.action.showsUserInterface"
        // const-string: "android.support.action.semanticAction"
        // type-ref: androidx.core.app.RemoteInput[]
        // type-ref: androidx.core.app.RemoteInput
        // type-ref: androidx.core.app.NotificationCompat$Action
        // type-ref: androidx.core.app.NotificationCompat$Action
        // type-ref: androidx.core.app.NotificationCompat$Action
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification$Action->icon:int
        // field-ref: android.app.Notification$Action->icon:int
        // field-ref: android.app.Notification$Action->title:java.lang.CharSequence
        // field-ref: android.app.Notification$Action->actionIntent:android.app.PendingIntent
        // field-ref: android.app.Notification$Action->title:java.lang.CharSequence
        // field-ref: android.app.Notification$Action->actionIntent:android.app.PendingIntent
        // field-ref: android.app.Notification$Action->icon:int
        // field-ref: android.app.Notification$Action->title:java.lang.CharSequence
        // field-ref: android.app.Notification$Action->actionIntent:android.app.PendingIntent
        // invoke: android.app.Notification$Action.getRemoteInputs():android.app.RemoteInput[]
        // invoke: android.app.RemoteInput.getResultKey():java.lang.String
        // invoke: android.app.RemoteInput.getLabel():java.lang.CharSequence
        // invoke: android.app.RemoteInput.getChoices():java.lang.CharSequence[]
        // invoke: android.app.RemoteInput.getAllowFreeFormInput():boolean
        // invoke: android.app.RemoteInput.getEditChoicesBeforeSending():int
        // invoke: android.app.RemoteInput.getExtras():android.os.Bundle
        // invoke: androidx.core.app.RemoteInput.<init>(java.lang.String, java.lang.CharSequence, java.lang.CharSequence[], boolean, int, android.os.Bundle, java.util.Set):void
        // invoke: android.app.Notification$Action.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: android.app.Notification$Action.getAllowGeneratedReplies():boolean
        // invoke: android.app.Notification$Action.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: android.app.Notification$Action.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
        // invoke: android.app.Notification$Action.getSemanticAction():int
        // invoke: android.app.Notification$Action.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.app.Notification$Action.isContextual():boolean
        // invoke: android.app.Notification$Action.getIcon():android.graphics.drawable.Icon
        // invoke: android.app.Notification$Action.getExtras():android.os.Bundle
        // invoke: androidx.core.app.NotificationCompat$Action.<init>(int, java.lang.CharSequence, android.app.PendingIntent, android.os.Bundle, androidx.core.app.RemoteInput[], androidx.core.app.RemoteInput[], boolean, int, boolean, boolean):void
        // invoke: android.app.Notification$Action.getIcon():android.graphics.drawable.Icon
        // invoke: android.app.Notification$Action.getIcon():android.graphics.drawable.Icon
        // invoke: androidx.core.graphics.drawable.IconCompat.createFromIconOrNullIfZeroResId(android.graphics.drawable.Icon):androidx.core.graphics.drawable.IconCompat
        // invoke: android.app.Notification$Action.getExtras():android.os.Bundle
        // invoke: androidx.core.app.NotificationCompat$Action.<init>(androidx.core.graphics.drawable.IconCompat, java.lang.CharSequence, android.app.PendingIntent, android.os.Bundle, androidx.core.app.RemoteInput[], androidx.core.app.RemoteInput[], boolean, int, boolean, boolean):void
        // invoke: android.app.Notification$Action.getExtras():android.os.Bundle
        // invoke: androidx.core.app.NotificationCompat$Action.<init>(int, java.lang.CharSequence, android.app.PendingIntent, android.os.Bundle, androidx.core.app.RemoteInput[], androidx.core.app.RemoteInput[], boolean, int, boolean, boolean):void
    }
    public static getActionCount(android.app.Notification):int {
        // registers=4, insnsUnits=27, instructions=16, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification->actions:android.app.Notification$Action[]
        // field-ref: android.app.Notification->actions:android.app.Notification$Action[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.NotificationCompatJellybean.getActionCount(android.app.Notification):int
    }
    public static getAllowSystemGeneratedContextualActions(android.app.Notification):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Notification.getAllowSystemGeneratedContextualActions():boolean
    }
    public static getAutoCancel(android.app.Notification):boolean {
        // registers=1, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.app.Notification->flags:int
    }
    public static getBadgeIconType(android.app.Notification):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Notification.getBadgeIconType():int
    }
    public static getBubbleMetadata(android.app.Notification):androidx.core.app.NotificationCompat$BubbleMetadata {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Notification.getBubbleMetadata():android.app.Notification$BubbleMetadata
        // invoke: androidx.core.app.NotificationCompat$BubbleMetadata.fromPlatform(android.app.Notification$BubbleMetadata):androidx.core.app.NotificationCompat$BubbleMetadata
    }
    public static getCategory(android.app.Notification):java.lang.String {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification->category:java.lang.String
    }
    public static getChannelId(android.app.Notification):java.lang.String {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Notification.getChannelId():java.lang.String
    }
    public static getColor(android.app.Notification):int {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification->color:int
    }
    public static getContentInfo(android.app.Notification):java.lang.CharSequence {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // const-string: "android.infoText"
        // field-ref: android.app.Notification->extras:android.os.Bundle
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
    }
    public static getContentText(android.app.Notification):java.lang.CharSequence {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // const-string: "android.text"
        // field-ref: android.app.Notification->extras:android.os.Bundle
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
    }
    public static getContentTitle(android.app.Notification):java.lang.CharSequence {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // const-string: "android.title"
        // field-ref: android.app.Notification->extras:android.os.Bundle
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
    }
    public static getExtras(android.app.Notification):android.os.Bundle {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification->extras:android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.NotificationCompatJellybean.getExtras(android.app.Notification):android.os.Bundle
    }
    public static getGroup(android.app.Notification):java.lang.String {
        // registers=4, insnsUnits=43, instructions=24, tries=0
        // const-string: "android.support.groupKey"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification->extras:android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Notification.getGroup():java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: androidx.core.app.NotificationCompatJellybean.getExtras(android.app.Notification):android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    public static getGroupAlertBehavior(android.app.Notification):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Notification.getGroupAlertBehavior():int
    }
    static getHighPriority(android.app.Notification):boolean {
        // registers=1, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.app.Notification->flags:int
    }
    public static getInvisibleActions(android.app.Notification):java.util.List {
        // registers=4, insnsUnits=56, instructions=29, tries=0
        // const-string: "android.car.EXTENSIONS"
        // const-string: "invisible_actions"
        // type-ref: java.util.ArrayList
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification->extras:android.os.Bundle
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.size():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: androidx.core.app.NotificationCompatJellybean.getActionFromBundle(android.os.Bundle):androidx.core.app.NotificationCompat$Action
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static getLocalOnly(android.app.Notification):boolean {
        // registers=5, insnsUnits=46, instructions=26, tries=0
        // const-string: "android.support.localOnly"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification->flags:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification->extras:android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: androidx.core.app.NotificationCompatJellybean.getExtras(android.app.Notification):android.os.Bundle
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
    }
    public static getLocusId(android.app.Notification):androidx.core.content.LocusIdCompat {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Notification.getLocusId():android.content.LocusId
        // invoke: androidx.core.content.LocusIdCompat.toLocusIdCompat(android.content.LocusId):androidx.core.content.LocusIdCompat
    }
    static getNotificationArrayFromBundle(android.os.Bundle, java.lang.String):android.app.Notification[] {
        // registers=6, insnsUnits=34, instructions=20, tries=0
        // type-ref: android.app.Notification[]
        // type-ref: android.app.Notification[]
        // type-ref: android.app.Notification
        // type-ref: android.app.Notification[]
        // invoke: android.os.Bundle.getParcelableArray(java.lang.String):android.os.Parcelable[]
        // invoke: android.os.Bundle.putParcelableArray(java.lang.String, android.os.Parcelable[]):void
    }
    public static getOngoing(android.app.Notification):boolean {
        // registers=1, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.app.Notification->flags:int
    }
    public static getOnlyAlertOnce(android.app.Notification):boolean {
        // registers=1, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.app.Notification->flags:int
    }
    public static getPeople(android.app.Notification):java.util.List {
        // registers=6, insnsUnits=96, instructions=49, tries=0
        // const-string: "android.people.list"
        // const-string: "android.people"
        // type-ref: java.util.ArrayList
        // type-ref: android.app.Person
        // type-ref: androidx.core.app.Person$Builder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification->extras:android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification->extras:android.os.Bundle
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.os.Bundle.getParcelableArrayList(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.app.Person.fromAndroidPerson(android.app.Person):androidx.core.app.Person
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.os.Bundle.getStringArray(java.lang.String):java.lang.String[]
        // invoke: androidx.core.app.Person$Builder.<init>():void
        // invoke: androidx.core.app.Person$Builder.setUri(java.lang.String):androidx.core.app.Person$Builder
        // invoke: androidx.core.app.Person$Builder.build():androidx.core.app.Person
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static getPublicVersion(android.app.Notification):android.app.Notification {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification->publicVersion:android.app.Notification
    }
    public static getSettingsText(android.app.Notification):java.lang.CharSequence {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Notification.getSettingsText():java.lang.CharSequence
    }
    public static getShortcutId(android.app.Notification):java.lang.String {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Notification.getShortcutId():java.lang.String
    }
    public static getShowWhen(android.app.Notification):boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // const-string: "android.showWhen"
        // field-ref: android.app.Notification->extras:android.os.Bundle
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
    }
    public static getSortKey(android.app.Notification):java.lang.String {
        // registers=4, insnsUnits=43, instructions=24, tries=0
        // const-string: "android.support.sortKey"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification->extras:android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Notification.getSortKey():java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: androidx.core.app.NotificationCompatJellybean.getExtras(android.app.Notification):android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    public static getSubText(android.app.Notification):java.lang.CharSequence {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // const-string: "android.subText"
        // field-ref: android.app.Notification->extras:android.os.Bundle
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
    }
    public static getTimeoutAfter(android.app.Notification):long {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.Notification.getTimeoutAfter():long
    }
    public static getUsesChronometer(android.app.Notification):boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // const-string: "android.showChronometer"
        // field-ref: android.app.Notification->extras:android.os.Bundle
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
    }
    public static getVisibility(android.app.Notification):int {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification->visibility:int
    }
    public static isGroupSummary(android.app.Notification):boolean {
        // registers=5, insnsUnits=46, instructions=26, tries=0
        // const-string: "android.support.isGroupSummary"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification->flags:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.app.Notification->extras:android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: androidx.core.app.NotificationCompatJellybean.getExtras(android.app.Notification):android.os.Bundle
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
    }
}
