package androidx.core.app;
// SourceFile: NotificationCompat.java from classes.dex
public abstract class NotificationCompat$Style {
    java.lang.CharSequence mBigContentTitle;
    protected androidx.core.app.NotificationCompat$Builder mBuilder;
    java.lang.CharSequence mSummaryText;
    boolean mSummaryTextSet;

    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Style->mSummaryTextSet:boolean
        // invoke: java.lang.Object.<init>():void
    }
    private calculateTopPadding():int {
        // registers=6, insnsUnits=53, instructions=29, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // field-ref: androidx.core.R$dimen->notification_top_pad:int
        // field-ref: androidx.core.R$dimen->notification_top_pad_large_text:int
        // field-ref: android.content.res.Configuration->fontScale:float
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: androidx.core.app.NotificationCompat$Style.constrain(float, float, float):float
        // invoke: java.lang.Math.round(float):int
    }
    private static constrain(float, float, float):float {
        // registers=4, insnsUnits=12, instructions=8, tries=0
    }
    static constructCompatStyleByName(java.lang.String):androidx.core.app.NotificationCompat$Style {
        // registers=3, insnsUnits=140, instructions=60, tries=0
        // const-string: "androidx.core.app.NotificationCompat$MessagingStyle"
        // const-string: "androidx.core.app.NotificationCompat$BigTextStyle"
        // const-string: "androidx.core.app.NotificationCompat$InboxStyle"
        // const-string: "androidx.core.app.NotificationCompat$BigPictureStyle"
        // const-string: "androidx.core.app.NotificationCompat$DecoratedCustomViewStyle"
        // type-ref: androidx.core.app.NotificationCompat$MessagingStyle
        // type-ref: androidx.core.app.NotificationCompat$BigTextStyle
        // type-ref: androidx.core.app.NotificationCompat$InboxStyle
        // type-ref: androidx.core.app.NotificationCompat$BigPictureStyle
        // type-ref: androidx.core.app.NotificationCompat$DecoratedCustomViewStyle
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle.<init>():void
        // invoke: androidx.core.app.NotificationCompat$BigTextStyle.<init>():void
        // invoke: androidx.core.app.NotificationCompat$InboxStyle.<init>():void
        // invoke: androidx.core.app.NotificationCompat$BigPictureStyle.<init>():void
        // invoke: androidx.core.app.NotificationCompat$DecoratedCustomViewStyle.<init>():void
    }
    private static constructCompatStyleByPlatformName(java.lang.String):androidx.core.app.NotificationCompat$Style {
        // registers=4, insnsUnits=107, instructions=55, tries=0
        // type-ref: android.app.Notification$BigPictureStyle
        // type-ref: androidx.core.app.NotificationCompat$BigPictureStyle
        // type-ref: android.app.Notification$BigTextStyle
        // type-ref: androidx.core.app.NotificationCompat$BigTextStyle
        // type-ref: android.app.Notification$InboxStyle
        // type-ref: androidx.core.app.NotificationCompat$InboxStyle
        // type-ref: android.app.Notification$MessagingStyle
        // type-ref: androidx.core.app.NotificationCompat$MessagingStyle
        // type-ref: android.app.Notification$DecoratedCustomViewStyle
        // type-ref: androidx.core.app.NotificationCompat$DecoratedCustomViewStyle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.app.NotificationCompat$BigPictureStyle.<init>():void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.app.NotificationCompat$BigTextStyle.<init>():void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.app.NotificationCompat$InboxStyle.<init>():void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle.<init>():void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.core.app.NotificationCompat$DecoratedCustomViewStyle.<init>():void
    }
    static constructCompatStyleForBundle(android.os.Bundle):androidx.core.app.NotificationCompat$Style {
        // registers=2, insnsUnits=89, instructions=46, tries=0
        // const-string: "androidx.core.app.extra.COMPAT_TEMPLATE"
        // const-string: "android.selfDisplayName"
        // const-string: "android.messagingStyleUser"
        // const-string: "android.picture"
        // const-string: "android.bigText"
        // const-string: "android.textLines"
        // const-string: "android.template"
        // type-ref: androidx.core.app.NotificationCompat$BigPictureStyle
        // type-ref: androidx.core.app.NotificationCompat$BigTextStyle
        // type-ref: androidx.core.app.NotificationCompat$InboxStyle
        // type-ref: androidx.core.app.NotificationCompat$MessagingStyle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: androidx.core.app.NotificationCompat$Style.constructCompatStyleByName(java.lang.String):androidx.core.app.NotificationCompat$Style
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: androidx.core.app.NotificationCompat$BigPictureStyle.<init>():void
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: androidx.core.app.NotificationCompat$BigTextStyle.<init>():void
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: androidx.core.app.NotificationCompat$InboxStyle.<init>():void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: androidx.core.app.NotificationCompat$Style.constructCompatStyleByPlatformName(java.lang.String):androidx.core.app.NotificationCompat$Style
        // invoke: androidx.core.app.NotificationCompat$MessagingStyle.<init>():void
    }
    static constructStyleForExtras(android.os.Bundle):androidx.core.app.NotificationCompat$Style {
        // registers=3, insnsUnits=13, instructions=8, tries=1
        // invoke: androidx.core.app.NotificationCompat$Style.constructCompatStyleForBundle(android.os.Bundle):androidx.core.app.NotificationCompat$Style
        // invoke: androidx.core.app.NotificationCompat$Style.restoreFromCompatExtras(android.os.Bundle):void
    }
    private createColoredBitmap(int, int, int):android.graphics.Bitmap {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // invoke: androidx.core.graphics.drawable.IconCompat.createWithResource(android.content.Context, int):androidx.core.graphics.drawable.IconCompat
        // invoke: androidx.core.app.NotificationCompat$Style.createColoredBitmap(androidx.core.graphics.drawable.IconCompat, int, int):android.graphics.Bitmap
    }
    private createColoredBitmap(androidx.core.graphics.drawable.IconCompat, int, int):android.graphics.Bitmap {
        // registers=7, insnsUnits=57, instructions=28, tries=0
        // type-ref: android.graphics.PorterDuffColorFilter
        // type-ref: android.graphics.Canvas
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // field-ref: android.graphics.Bitmap$Config->ARGB_8888:android.graphics.Bitmap$Config
        // field-ref: android.graphics.PorterDuff$Mode->SRC_IN:android.graphics.PorterDuff$Mode
        // invoke: androidx.core.graphics.drawable.IconCompat.loadDrawable(android.content.Context):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
        // invoke: android.graphics.Bitmap.createBitmap(int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: android.graphics.PorterDuffColorFilter.<init>(int, android.graphics.PorterDuff$Mode):void
        // invoke: android.graphics.drawable.Drawable.setColorFilter(android.graphics.ColorFilter):void
        // invoke: android.graphics.Canvas.<init>(android.graphics.Bitmap):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
    }
    private createIconWithBackground(int, int, int, int):android.graphics.Bitmap {
        // registers=7, insnsUnits=56, instructions=28, tries=0
        // type-ref: android.graphics.Canvas
        // type-ref: android.graphics.PorterDuffColorFilter
        // field-ref: androidx.core.R$drawable->notification_icon_background:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // field-ref: android.graphics.PorterDuff$Mode->SRC_ATOP:android.graphics.PorterDuff$Mode
        // invoke: androidx.core.app.NotificationCompat$Style.createColoredBitmap(int, int, int):android.graphics.Bitmap
        // invoke: android.graphics.Canvas.<init>(android.graphics.Bitmap):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.mutate():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setFilterBitmap(boolean):void
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.graphics.PorterDuffColorFilter.<init>(int, android.graphics.PorterDuff$Mode):void
        // invoke: android.graphics.drawable.Drawable.setColorFilter(android.graphics.ColorFilter):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
    }
    public static extractStyleFromNotification(android.app.Notification):androidx.core.app.NotificationCompat$Style {
        // registers=1, insnsUnits=13, instructions=8, tries=0
        // invoke: androidx.core.app.NotificationCompat.getExtras(android.app.Notification):android.os.Bundle
        // invoke: androidx.core.app.NotificationCompat$Style.constructStyleForExtras(android.os.Bundle):androidx.core.app.NotificationCompat$Style
    }
    private hideNormalContent(android.widget.RemoteViews):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // field-ref: androidx.core.R$id->title:int
        // field-ref: androidx.core.R$id->text2:int
        // field-ref: androidx.core.R$id->text:int
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
    }
    public addCompatExtras(android.os.Bundle):void {
        // registers=4, insnsUnits=32, instructions=15, tries=0
        // const-string: "android.summaryText"
        // const-string: "android.title.big"
        // const-string: "androidx.core.app.extra.COMPAT_TEMPLATE"
        // field-ref: androidx.core.app.NotificationCompat$Style->mSummaryTextSet:boolean
        // field-ref: androidx.core.app.NotificationCompat$Style->mSummaryText:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Style->mBigContentTitle:java.lang.CharSequence
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
        // invoke: androidx.core.app.NotificationCompat$Style.getClassName():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public apply(androidx.core.app.NotificationBuilderWithBuilderAccessor):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public applyStandardTemplate(boolean, int, boolean):android.widget.RemoteViews {
        // registers=16, insnsUnits=586, instructions=296, tries=0
        // const-string: "setBackgroundResource"
        // const-string: "setBase"
        // const-string: "setStarted"
        // const-string: "setTime"
        // type-ref: android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.R$id->notification_background:int
        // field-ref: androidx.core.R$drawable->notification_bg_low:int
        // field-ref: androidx.core.R$id->icon:int
        // field-ref: androidx.core.R$drawable->notification_template_icon_low_bg:int
        // field-ref: androidx.core.R$id->notification_background:int
        // field-ref: androidx.core.R$drawable->notification_bg:int
        // field-ref: androidx.core.R$id->icon:int
        // field-ref: androidx.core.R$drawable->notification_template_icon_bg:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mLargeIcon:android.graphics.Bitmap
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.R$id->icon:int
        // field-ref: androidx.core.R$id->icon:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mLargeIcon:android.graphics.Bitmap
        // field-ref: androidx.core.R$id->icon:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->icon:int
        // field-ref: androidx.core.R$dimen->notification_right_icon_size:int
        // field-ref: androidx.core.R$dimen->notification_small_icon_background_padding:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->icon:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.R$id->right_icon:int
        // field-ref: androidx.core.R$id->right_icon:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->icon:int
        // field-ref: androidx.core.R$id->right_icon:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->icon:int
        // field-ref: androidx.core.R$id->icon:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.R$dimen->notification_large_icon_width:int
        // field-ref: androidx.core.R$dimen->notification_big_circle_margin:int
        // field-ref: androidx.core.R$dimen->notification_small_icon_size_as_large:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->icon:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.R$id->icon:int
        // field-ref: androidx.core.R$id->icon:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNotification:android.app.Notification
        // field-ref: android.app.Notification->icon:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentTitle:java.lang.CharSequence
        // field-ref: androidx.core.R$id->title:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentTitle:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentText:java.lang.CharSequence
        // field-ref: androidx.core.R$id->text:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentText:java.lang.CharSequence
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mLargeIcon:android.graphics.Bitmap
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentInfo:java.lang.CharSequence
        // field-ref: androidx.core.R$id->info:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentInfo:java.lang.CharSequence
        // field-ref: androidx.core.R$id->info:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNumber:int
        // field-ref: androidx.core.R$integer->status_bar_notification_info_maxnum:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNumber:int
        // field-ref: androidx.core.R$id->info:int
        // field-ref: androidx.core.R$string->status_bar_notification_info_overflow:int
        // field-ref: androidx.core.R$id->info:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mNumber:int
        // field-ref: androidx.core.R$id->info:int
        // field-ref: androidx.core.R$id->info:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mSubText:java.lang.CharSequence
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.R$id->text:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mSubText:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentText:java.lang.CharSequence
        // field-ref: androidx.core.R$id->text2:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContentText:java.lang.CharSequence
        // field-ref: androidx.core.R$id->text2:int
        // field-ref: androidx.core.R$id->text2:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.R$dimen->notification_subtext_size:int
        // field-ref: androidx.core.R$id->text:int
        // field-ref: androidx.core.R$id->line1:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mUseChronometer:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.R$id->chronometer:int
        // field-ref: androidx.core.R$id->chronometer:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.R$id->chronometer:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mChronometerCountDown:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.R$id->chronometer:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mChronometerCountDown:boolean
        // field-ref: androidx.core.R$id->time:int
        // field-ref: androidx.core.R$id->time:int
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.R$id->right_side:int
        // field-ref: androidx.core.R$id->line3:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.widget.RemoteViews.<init>(java.lang.String, int):void
        // invoke: androidx.core.app.NotificationCompat$Builder.getPriority():int
        // invoke: android.widget.RemoteViews.setInt(int, java.lang.String, int):void
        // invoke: android.widget.RemoteViews.setInt(int, java.lang.String, int):void
        // invoke: android.widget.RemoteViews.setInt(int, java.lang.String, int):void
        // invoke: android.widget.RemoteViews.setInt(int, java.lang.String, int):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
        // invoke: android.widget.RemoteViews.setImageViewBitmap(int, android.graphics.Bitmap):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
        // invoke: androidx.core.app.NotificationCompat$Builder.getColor():int
        // invoke: androidx.core.app.NotificationCompat$Style.createIconWithBackground(int, int, int, int):android.graphics.Bitmap
        // invoke: android.widget.RemoteViews.setImageViewBitmap(int, android.graphics.Bitmap):void
        // invoke: androidx.core.app.NotificationCompat$Style.createColoredBitmap(int, int):android.graphics.Bitmap
        // invoke: android.widget.RemoteViews.setImageViewBitmap(int, android.graphics.Bitmap):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
        // invoke: androidx.core.app.NotificationCompat$Builder.getColor():int
        // invoke: androidx.core.app.NotificationCompat$Style.createIconWithBackground(int, int, int, int):android.graphics.Bitmap
        // invoke: android.widget.RemoteViews.setImageViewBitmap(int, android.graphics.Bitmap):void
        // invoke: androidx.core.app.NotificationCompat$Style.createColoredBitmap(int, int):android.graphics.Bitmap
        // invoke: android.widget.RemoteViews.setImageViewBitmap(int, android.graphics.Bitmap):void
        // invoke: android.widget.RemoteViews.setTextViewText(int, java.lang.CharSequence):void
        // invoke: android.widget.RemoteViews.setTextViewText(int, java.lang.CharSequence):void
        // invoke: android.widget.RemoteViews.setTextViewText(int, java.lang.CharSequence):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
        // invoke: android.content.res.Resources.getInteger(int):int
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.widget.RemoteViews.setTextViewText(int, java.lang.CharSequence):void
        // invoke: java.text.NumberFormat.getIntegerInstance():java.text.NumberFormat
        // invoke: java.text.NumberFormat.format(long):java.lang.String
        // invoke: android.widget.RemoteViews.setTextViewText(int, java.lang.CharSequence):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
        // invoke: android.widget.RemoteViews.setTextViewText(int, java.lang.CharSequence):void
        // invoke: android.widget.RemoteViews.setTextViewText(int, java.lang.CharSequence):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
        // invoke: android.widget.RemoteViews.setTextViewTextSize(int, int, float):void
        // invoke: android.widget.RemoteViews.setViewPadding(int, int, int, int, int):void
        // invoke: androidx.core.app.NotificationCompat$Builder.getWhenIfShowing():long
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
        // invoke: androidx.core.app.NotificationCompat$Builder.getWhenIfShowing():long
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: android.widget.RemoteViews.setLong(int, java.lang.String, long):void
        // invoke: android.widget.RemoteViews.setBoolean(int, java.lang.String, boolean):void
        // invoke: android.widget.RemoteViews.setChronometerCountDown(int, boolean):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
        // invoke: androidx.core.app.NotificationCompat$Builder.getWhenIfShowing():long
        // invoke: android.widget.RemoteViews.setLong(int, java.lang.String, long):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
    }
    public build():android.app.Notification {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.build():android.app.Notification
    }
    public buildIntoRemoteViews(android.widget.RemoteViews, android.widget.RemoteViews):void {
        // registers=10, insnsUnits=43, instructions=22, tries=0
        // field-ref: androidx.core.R$id->notification_main_column:int
        // field-ref: androidx.core.R$id->notification_main_column:int
        // field-ref: androidx.core.R$id->notification_main_column:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.R$id->notification_main_column_container:int
        // invoke: androidx.core.app.NotificationCompat$Style.hideNormalContent(android.widget.RemoteViews):void
        // invoke: android.widget.RemoteViews.removeAllViews(int):void
        // invoke: android.widget.RemoteViews.clone():android.widget.RemoteViews
        // invoke: android.widget.RemoteViews.addView(int, android.widget.RemoteViews):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
        // invoke: androidx.core.app.NotificationCompat$Style.calculateTopPadding():int
        // invoke: android.widget.RemoteViews.setViewPadding(int, int, int, int, int):void
    }
    protected clearCompatExtraKeys(android.os.Bundle):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // const-string: "android.summaryText"
        // const-string: "android.title.big"
        // const-string: "androidx.core.app.extra.COMPAT_TEMPLATE"
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.remove(java.lang.String):void
    }
    public createColoredBitmap(int, int):android.graphics.Bitmap {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.core.app.NotificationCompat$Style.createColoredBitmap(int, int, int):android.graphics.Bitmap
    }
    createColoredBitmap(androidx.core.graphics.drawable.IconCompat, int):android.graphics.Bitmap {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.core.app.NotificationCompat$Style.createColoredBitmap(androidx.core.graphics.drawable.IconCompat, int, int):android.graphics.Bitmap
    }
    public displayCustomViewInline():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected getClassName():java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public makeBigContentView(androidx.core.app.NotificationBuilderWithBuilderAccessor):android.widget.RemoteViews {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public makeContentView(androidx.core.app.NotificationBuilderWithBuilderAccessor):android.widget.RemoteViews {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public makeHeadsUpContentView(androidx.core.app.NotificationBuilderWithBuilderAccessor):android.widget.RemoteViews {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected restoreFromCompatExtras(android.os.Bundle):void {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // const-string: "android.summaryText"
        // const-string: "android.title.big"
        // field-ref: androidx.core.app.NotificationCompat$Style->mSummaryText:java.lang.CharSequence
        // field-ref: androidx.core.app.NotificationCompat$Style->mSummaryTextSet:boolean
        // field-ref: androidx.core.app.NotificationCompat$Style->mBigContentTitle:java.lang.CharSequence
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
        // invoke: android.os.Bundle.getCharSequence(java.lang.String):java.lang.CharSequence
    }
    public setBuilder(androidx.core.app.NotificationCompat$Builder):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Style->mBuilder:androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setStyle(androidx.core.app.NotificationCompat$Style):androidx.core.app.NotificationCompat$Builder
    }
}
