package androidx.core.app;
// SourceFile: NotificationCompat.java from classes.dex
public final class NotificationCompat$WearableExtender implements androidx.core.app.NotificationCompat$Extender {
    private static final int DEFAULT_CONTENT_ICON_GRAVITY;
    private static final int DEFAULT_FLAGS;
    private static final int DEFAULT_GRAVITY;
    private static final java.lang.String EXTRA_WEARABLE_EXTENSIONS;
    private static final int FLAG_BIG_PICTURE_AMBIENT;
    private static final int FLAG_CONTENT_INTENT_AVAILABLE_OFFLINE;
    private static final int FLAG_HINT_AVOID_BACKGROUND_CLIPPING;
    private static final int FLAG_HINT_CONTENT_INTENT_LAUNCHES_ACTIVITY;
    private static final int FLAG_HINT_HIDE_ICON;
    private static final int FLAG_HINT_SHOW_BACKGROUND_ONLY;
    private static final int FLAG_START_SCROLL_BOTTOM;
    private static final java.lang.String KEY_ACTIONS;
    private static final java.lang.String KEY_BACKGROUND;
    private static final java.lang.String KEY_BRIDGE_TAG;
    private static final java.lang.String KEY_CONTENT_ACTION_INDEX;
    private static final java.lang.String KEY_CONTENT_ICON;
    private static final java.lang.String KEY_CONTENT_ICON_GRAVITY;
    private static final java.lang.String KEY_CUSTOM_CONTENT_HEIGHT;
    private static final java.lang.String KEY_CUSTOM_SIZE_PRESET;
    private static final java.lang.String KEY_DISMISSAL_ID;
    private static final java.lang.String KEY_DISPLAY_INTENT;
    private static final java.lang.String KEY_FLAGS;
    private static final java.lang.String KEY_GRAVITY;
    private static final java.lang.String KEY_HINT_SCREEN_TIMEOUT;
    private static final java.lang.String KEY_PAGES;
    public static final int SCREEN_TIMEOUT_LONG;
    public static final int SCREEN_TIMEOUT_SHORT;
    public static final int SIZE_DEFAULT;
    public static final int SIZE_FULL_SCREEN;
    public static final int SIZE_LARGE;
    public static final int SIZE_MEDIUM;
    public static final int SIZE_SMALL;
    public static final int SIZE_XSMALL;
    public static final int UNSET_ACTION_INDEX;
    private java.util.ArrayList mActions;
    private android.graphics.Bitmap mBackground;
    private java.lang.String mBridgeTag;
    private int mContentActionIndex;
    private int mContentIcon;
    private int mContentIconGravity;
    private int mCustomContentHeight;
    private int mCustomSizePreset;
    private java.lang.String mDismissalId;
    private android.app.PendingIntent mDisplayIntent;
    private int mFlags;
    private int mGravity;
    private int mHintScreenTimeout;
    private java.util.ArrayList mPages;

    public <init>():void {
        // registers=2, insnsUnits=36, instructions=18, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mActions:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mPages:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentIconGravity:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentActionIndex:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mCustomSizePreset:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mGravity:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public <init>(android.app.Notification):void {
        // registers=14, insnsUnits=231, instructions=117, tries=0
        // const-string: "android.wearable.EXTENSIONS"
        // const-string: "actions"
        // const-string: "flags"
        // const-string: "displayIntent"
        // const-string: "pages"
        // const-string: "background"
        // const-string: "contentIcon"
        // const-string: "contentIconGravity"
        // const-string: "contentActionIndex"
        // const-string: "customSizePreset"
        // const-string: "customContentHeight"
        // const-string: "gravity"
        // const-string: "hintScreenTimeout"
        // const-string: "dismissalId"
        // const-string: "bridgeTag"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.app.NotificationCompat$Action[]
        // type-ref: android.app.Notification$Action
        // type-ref: android.os.Bundle
        // type-ref: android.app.PendingIntent
        // type-ref: android.graphics.Bitmap
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mActions:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mPages:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentIconGravity:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentActionIndex:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mCustomSizePreset:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mGravity:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mActions:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mDisplayIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mPages:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mBackground:android.graphics.Bitmap
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentIcon:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentIconGravity:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentActionIndex:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mCustomSizePreset:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mCustomContentHeight:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mGravity:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mHintScreenTimeout:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mDismissalId:java.lang.String
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mBridgeTag:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.core.app.NotificationCompat.getExtras(android.app.Notification):android.os.Bundle
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.getParcelableArrayList(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.core.app.NotificationCompat.getActionCompatFromAction(android.app.Notification$Action):androidx.core.app.NotificationCompat$Action
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.core.app.NotificationCompatJellybean.getActionFromBundle(android.os.Bundle):androidx.core.app.NotificationCompat$Action
        // invoke: java.util.Collections.addAll(java.util.Collection, java.lang.Object[]):boolean
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: androidx.core.app.NotificationCompat.getNotificationArrayFromBundle(android.os.Bundle, java.lang.String):android.app.Notification[]
        // invoke: java.util.Collections.addAll(java.util.Collection, java.lang.Object[]):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    private static getActionFromActionCompat(androidx.core.app.NotificationCompat$Action):android.app.Notification$Action {
        // registers=6, insnsUnits=137, instructions=70, tries=0
        // const-string: "android.support.allowGeneratedReplies"
        // type-ref: android.app.Notification$Action$Builder
        // type-ref: android.app.Notification$Action$Builder
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.NotificationCompat$Action.getIconCompat():androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.graphics.drawable.IconCompat.toIcon():android.graphics.drawable.Icon
        // invoke: androidx.core.app.NotificationCompat$Action.getTitle():java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Action.getActionIntent():android.app.PendingIntent
        // invoke: android.app.Notification$Action$Builder.<init>(android.graphics.drawable.Icon, java.lang.CharSequence, android.app.PendingIntent):void
        // invoke: androidx.core.app.NotificationCompat$Action.getIconCompat():androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.graphics.drawable.IconCompat.getType():int
        // invoke: androidx.core.graphics.drawable.IconCompat.getResId():int
        // invoke: androidx.core.app.NotificationCompat$Action.getTitle():java.lang.CharSequence
        // invoke: androidx.core.app.NotificationCompat$Action.getActionIntent():android.app.PendingIntent
        // invoke: android.app.Notification$Action$Builder.<init>(int, java.lang.CharSequence, android.app.PendingIntent):void
        // invoke: androidx.core.app.NotificationCompat$Action.getExtras():android.os.Bundle
        // invoke: androidx.core.app.NotificationCompat$Action.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.core.app.NotificationCompat$Action.getAllowGeneratedReplies():boolean
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: androidx.core.app.NotificationCompat$Action.getAllowGeneratedReplies():boolean
        // invoke: android.app.Notification$Action$Builder.setAllowGeneratedReplies(boolean):android.app.Notification$Action$Builder
        // invoke: android.app.Notification$Action$Builder.addExtras(android.os.Bundle):android.app.Notification$Action$Builder
        // invoke: androidx.core.app.NotificationCompat$Action.getRemoteInputs():androidx.core.app.RemoteInput[]
        // invoke: androidx.core.app.RemoteInput.fromCompat(androidx.core.app.RemoteInput[]):android.app.RemoteInput[]
        // invoke: android.app.Notification$Action$Builder.addRemoteInput(android.app.RemoteInput):android.app.Notification$Action$Builder
        // invoke: android.app.Notification$Action$Builder.build():android.app.Notification$Action
    }
    private setFlag(int, boolean):void {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mFlags:int
    }
    public addAction(androidx.core.app.NotificationCompat$Action):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mActions:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public addActions(java.util.List):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mActions:java.util.ArrayList
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
    }
    public addPage(android.app.Notification):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mPages:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public addPages(java.util.List):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mPages:java.util.ArrayList
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
    }
    public clearActions():androidx.core.app.NotificationCompat$WearableExtender {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mActions:java.util.ArrayList
        // invoke: java.util.ArrayList.clear():void
    }
    public clearPages():androidx.core.app.NotificationCompat$WearableExtender {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mPages:java.util.ArrayList
        // invoke: java.util.ArrayList.clear():void
    }
    public clone():androidx.core.app.NotificationCompat$WearableExtender {
        // registers=4, insnsUnits=72, instructions=35, tries=0
        // type-ref: androidx.core.app.NotificationCompat$WearableExtender
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mActions:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mActions:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mDisplayIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mDisplayIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mPages:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mPages:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mBackground:android.graphics.Bitmap
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mBackground:android.graphics.Bitmap
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentIcon:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentIcon:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentIconGravity:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentIconGravity:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentActionIndex:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentActionIndex:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mCustomSizePreset:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mCustomSizePreset:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mCustomContentHeight:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mCustomContentHeight:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mGravity:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mGravity:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mHintScreenTimeout:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mHintScreenTimeout:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mDismissalId:java.lang.String
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mDismissalId:java.lang.String
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mBridgeTag:java.lang.String
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mBridgeTag:java.lang.String
        // invoke: androidx.core.app.NotificationCompat$WearableExtender.<init>():void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public clone():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationCompat$WearableExtender.clone():androidx.core.app.NotificationCompat$WearableExtender
    }
    public extend(androidx.core.app.NotificationCompat$Builder):androidx.core.app.NotificationCompat$Builder {
        // registers=10, insnsUnits=236, instructions=111, tries=0
        // const-string: "actions"
        // const-string: "flags"
        // const-string: "displayIntent"
        // const-string: "pages"
        // const-string: "background"
        // const-string: "contentIcon"
        // const-string: "contentIconGravity"
        // const-string: "contentActionIndex"
        // const-string: "customSizePreset"
        // const-string: "customContentHeight"
        // const-string: "gravity"
        // const-string: "hintScreenTimeout"
        // const-string: "dismissalId"
        // const-string: "bridgeTag"
        // const-string: "android.wearable.EXTENSIONS"
        // type-ref: android.os.Bundle
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.app.NotificationCompat$Action
        // type-ref: android.app.Notification[]
        // type-ref: android.os.Parcelable[]
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mActions:java.util.ArrayList
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mActions:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mActions:java.util.ArrayList
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mFlags:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mDisplayIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mPages:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mPages:java.util.ArrayList
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mBackground:android.graphics.Bitmap
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentIcon:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentIconGravity:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentActionIndex:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mCustomSizePreset:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mCustomContentHeight:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mGravity:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mHintScreenTimeout:int
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mDismissalId:java.lang.String
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mBridgeTag:java.lang.String
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.app.NotificationCompat$WearableExtender.getActionFromActionCompat(androidx.core.app.NotificationCompat$Action):android.app.Notification$Action
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.core.app.NotificationCompatJellybean.getBundleForAction(androidx.core.app.NotificationCompat$Action):android.os.Bundle
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.os.Bundle.putParcelableArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: android.os.Bundle.putParcelableArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: android.os.Bundle.putParcelableArray(java.lang.String, android.os.Parcelable[]):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: androidx.core.app.NotificationCompat$Builder.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
    }
    public getActions():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mActions:java.util.ArrayList
    }
    public getBackground():android.graphics.Bitmap {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mBackground:android.graphics.Bitmap
    }
    public getBridgeTag():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mBridgeTag:java.lang.String
    }
    public getContentAction():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentActionIndex:int
    }
    public getContentIcon():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentIcon:int
    }
    public getContentIconGravity():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentIconGravity:int
    }
    public getContentIntentAvailableOffline():boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mFlags:int
    }
    public getCustomContentHeight():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mCustomContentHeight:int
    }
    public getCustomSizePreset():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mCustomSizePreset:int
    }
    public getDismissalId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mDismissalId:java.lang.String
    }
    public getDisplayIntent():android.app.PendingIntent {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mDisplayIntent:android.app.PendingIntent
    }
    public getGravity():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mGravity:int
    }
    public getHintAmbientBigPicture():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mFlags:int
    }
    public getHintAvoidBackgroundClipping():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mFlags:int
    }
    public getHintContentIntentLaunchesActivity():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mFlags:int
    }
    public getHintHideIcon():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mFlags:int
    }
    public getHintScreenTimeout():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mHintScreenTimeout:int
    }
    public getHintShowBackgroundOnly():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mFlags:int
    }
    public getPages():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mPages:java.util.ArrayList
    }
    public getStartScrollBottom():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mFlags:int
    }
    public setBackground(android.graphics.Bitmap):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mBackground:android.graphics.Bitmap
    }
    public setBridgeTag(java.lang.String):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mBridgeTag:java.lang.String
    }
    public setContentAction(int):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentActionIndex:int
    }
    public setContentIcon(int):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentIcon:int
    }
    public setContentIconGravity(int):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mContentIconGravity:int
    }
    public setContentIntentAvailableOffline(boolean):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationCompat$WearableExtender.setFlag(int, boolean):void
    }
    public setCustomContentHeight(int):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mCustomContentHeight:int
    }
    public setCustomSizePreset(int):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mCustomSizePreset:int
    }
    public setDismissalId(java.lang.String):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mDismissalId:java.lang.String
    }
    public setDisplayIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mDisplayIntent:android.app.PendingIntent
    }
    public setGravity(int):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mGravity:int
    }
    public setHintAmbientBigPicture(boolean):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationCompat$WearableExtender.setFlag(int, boolean):void
    }
    public setHintAvoidBackgroundClipping(boolean):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationCompat$WearableExtender.setFlag(int, boolean):void
    }
    public setHintContentIntentLaunchesActivity(boolean):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationCompat$WearableExtender.setFlag(int, boolean):void
    }
    public setHintHideIcon(boolean):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationCompat$WearableExtender.setFlag(int, boolean):void
    }
    public setHintScreenTimeout(int):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.NotificationCompat$WearableExtender->mHintScreenTimeout:int
    }
    public setHintShowBackgroundOnly(boolean):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationCompat$WearableExtender.setFlag(int, boolean):void
    }
    public setStartScrollBottom(boolean):androidx.core.app.NotificationCompat$WearableExtender {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationCompat$WearableExtender.setFlag(int, boolean):void
    }
}
