package androidx.media.app;
// SourceFile: NotificationCompat.java from classes.dex
public class NotificationCompat$MediaStyle extends androidx.core.app.NotificationCompat$Style {
    private static final int MAX_MEDIA_BUTTONS;
    private static final int MAX_MEDIA_BUTTONS_IN_COMPACT;
    int[] mActionsToShowInCompact;
    android.app.PendingIntent mCancelButtonIntent;
    boolean mShowCancelButton;
    android.support.v4.media.session.MediaSessionCompat$Token mToken;

    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mActionsToShowInCompact:int[]
        // invoke: androidx.core.app.NotificationCompat$Style.<init>():void
    }
    public <init>(androidx.core.app.NotificationCompat$Builder):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mActionsToShowInCompact:int[]
        // invoke: androidx.core.app.NotificationCompat$Style.<init>():void
        // invoke: androidx.media.app.NotificationCompat$MediaStyle.setBuilder(androidx.core.app.NotificationCompat$Builder):void
    }
    private generateMediaActionButton(androidx.core.app.NotificationCompat$Action):android.widget.RemoteViews {
        // registers=6, insnsUnits=60, instructions=30, tries=0
        // type-ref: android.widget.RemoteViews
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // field-ref: androidx.media.R$layout->notification_media_action:int
        // field-ref: androidx.media.R$id->action0:int
        // field-ref: androidx.media.R$id->action0:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.media.R$id->action0:int
        // invoke: androidx.core.app.NotificationCompat$Action.getActionIntent():android.app.PendingIntent
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.widget.RemoteViews.<init>(java.lang.String, int):void
        // invoke: androidx.core.app.NotificationCompat$Action.getIcon():int
        // invoke: android.widget.RemoteViews.setImageViewResource(int, int):void
        // invoke: androidx.core.app.NotificationCompat$Action.getActionIntent():android.app.PendingIntent
        // invoke: android.widget.RemoteViews.setOnClickPendingIntent(int, android.app.PendingIntent):void
        // invoke: androidx.core.app.NotificationCompat$Action.getTitle():java.lang.CharSequence
        // invoke: android.widget.RemoteViews.setContentDescription(int, java.lang.CharSequence):void
    }
    public static getMediaSession(android.app.Notification):android.support.v4.media.session.MediaSessionCompat$Token {
        // registers=4, insnsUnits=56, instructions=29, tries=0
        // const-string: "android.mediaSession"
        // type-ref: android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Token->CREATOR:android.os.Parcelable$Creator
        // invoke: androidx.core.app.NotificationCompat.getExtras(android.app.Notification):android.os.Bundle
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.fromToken(java.lang.Object):android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: androidx.core.app.BundleCompat.getBinder(android.os.Bundle, java.lang.String):android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.recycle():void
    }
    public apply(androidx.core.app.NotificationBuilderWithBuilderAccessor):void {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // type-ref: android.app.Notification$MediaStyle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mShowCancelButton:boolean
        // invoke: androidx.core.app.NotificationBuilderWithBuilderAccessor.getBuilder():android.app.Notification$Builder
        // invoke: android.app.Notification$MediaStyle.<init>():void
        // invoke: androidx.media.app.NotificationCompat$MediaStyle.fillInMediaStyle(android.app.Notification$MediaStyle):android.app.Notification$MediaStyle
        // invoke: android.app.Notification$Builder.setStyle(android.app.Notification$Style):android.app.Notification$Builder
        // invoke: androidx.core.app.NotificationBuilderWithBuilderAccessor.getBuilder():android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setOngoing(boolean):android.app.Notification$Builder
    }
    fillInMediaStyle(android.app.Notification$MediaStyle):android.app.Notification$MediaStyle {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // type-ref: android.media.session.MediaSession$Token
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mActionsToShowInCompact:int[]
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mToken:android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: android.app.Notification$MediaStyle.setShowActionsInCompactView(int[]):android.app.Notification$MediaStyle
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getToken():java.lang.Object
        // invoke: android.app.Notification$MediaStyle.setMediaSession(android.media.session.MediaSession$Token):android.app.Notification$MediaStyle
    }
    generateBigContentView():android.widget.RemoteViews {
        // registers=7, insnsUnits=100, instructions=50, tries=0
        // const-string: "setAlpha"
        // type-ref: androidx.core.app.NotificationCompat$Action
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mActions:java.util.ArrayList
        // field-ref: androidx.media.R$id->media_actions:int
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mActions:java.util.ArrayList
        // field-ref: androidx.media.R$id->media_actions:int
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mShowCancelButton:boolean
        // field-ref: androidx.media.R$id->cancel_action:int
        // field-ref: androidx.media.R$id->cancel_action:int
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // field-ref: androidx.media.R$integer->cancel_button_image_alpha:int
        // field-ref: androidx.media.R$id->cancel_action:int
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mCancelButtonIntent:android.app.PendingIntent
        // field-ref: androidx.media.R$id->cancel_action:int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.media.app.NotificationCompat$MediaStyle.getBigContentViewLayoutResource(int):int
        // invoke: androidx.media.app.NotificationCompat$MediaStyle.applyStandardTemplate(boolean, int, boolean):android.widget.RemoteViews
        // invoke: android.widget.RemoteViews.removeAllViews(int):void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.media.app.NotificationCompat$MediaStyle.generateMediaActionButton(androidx.core.app.NotificationCompat$Action):android.widget.RemoteViews
        // invoke: android.widget.RemoteViews.addView(int, android.widget.RemoteViews):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getInteger(int):int
        // invoke: android.widget.RemoteViews.setInt(int, java.lang.String, int):void
        // invoke: android.widget.RemoteViews.setOnClickPendingIntent(int, android.app.PendingIntent):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
    }
    generateContentView():android.widget.RemoteViews {
        // registers=9, insnsUnits=152, instructions=78, tries=0
        // const-string: "setShowActionsInCompactView: action %d out of bounds (max %d)"
        // const-string: "setAlpha"
        // type-ref: androidx.core.app.NotificationCompat$Action
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mActions:java.util.ArrayList
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mActionsToShowInCompact:int[]
        // field-ref: androidx.media.R$id->media_actions:int
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mActions:java.util.ArrayList
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mActionsToShowInCompact:int[]
        // field-ref: androidx.media.R$id->media_actions:int
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mShowCancelButton:boolean
        // field-ref: androidx.media.R$id->end_padder:int
        // field-ref: androidx.media.R$id->cancel_action:int
        // field-ref: androidx.media.R$id->cancel_action:int
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mCancelButtonIntent:android.app.PendingIntent
        // field-ref: androidx.media.R$id->cancel_action:int
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // field-ref: androidx.media.R$integer->cancel_button_image_alpha:int
        // field-ref: androidx.media.R$id->end_padder:int
        // field-ref: androidx.media.R$id->cancel_action:int
        // invoke: androidx.media.app.NotificationCompat$MediaStyle.getContentViewLayoutResource():int
        // invoke: androidx.media.app.NotificationCompat$MediaStyle.applyStandardTemplate(boolean, int, boolean):android.widget.RemoteViews
        // invoke: java.util.ArrayList.size():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.widget.RemoteViews.removeAllViews(int):void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.media.app.NotificationCompat$MediaStyle.generateMediaActionButton(androidx.core.app.NotificationCompat$Action):android.widget.RemoteViews
        // invoke: android.widget.RemoteViews.addView(int, android.widget.RemoteViews):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
        // invoke: android.widget.RemoteViews.setOnClickPendingIntent(int, android.app.PendingIntent):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getInteger(int):int
        // invoke: android.widget.RemoteViews.setInt(int, java.lang.String, int):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
    }
    getBigContentViewLayoutResource(int):int {
        // registers=3, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.media.R$layout->notification_template_big_media_narrow:int
        // field-ref: androidx.media.R$layout->notification_template_big_media:int
    }
    getContentViewLayoutResource():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.R$layout->notification_template_media:int
    }
    public makeBigContentView(androidx.core.app.NotificationBuilderWithBuilderAccessor):android.widget.RemoteViews {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.media.app.NotificationCompat$MediaStyle.generateBigContentView():android.widget.RemoteViews
    }
    public makeContentView(androidx.core.app.NotificationBuilderWithBuilderAccessor):android.widget.RemoteViews {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.media.app.NotificationCompat$MediaStyle.generateContentView():android.widget.RemoteViews
    }
    public setCancelButtonIntent(android.app.PendingIntent):androidx.media.app.NotificationCompat$MediaStyle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mCancelButtonIntent:android.app.PendingIntent
    }
    public setMediaSession(android.support.v4.media.session.MediaSessionCompat$Token):androidx.media.app.NotificationCompat$MediaStyle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mToken:android.support.v4.media.session.MediaSessionCompat$Token
    }
    public setShowActionsInCompactView(int[]):androidx.media.app.NotificationCompat$MediaStyle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mActionsToShowInCompact:int[]
    }
    public setShowCancelButton(boolean):androidx.media.app.NotificationCompat$MediaStyle {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.media.app.NotificationCompat$MediaStyle->mShowCancelButton:boolean
    }
}
