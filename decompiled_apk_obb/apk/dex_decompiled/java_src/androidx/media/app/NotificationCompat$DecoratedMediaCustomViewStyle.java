package androidx.media.app;
// SourceFile: NotificationCompat.java from classes.dex
public class NotificationCompat$DecoratedMediaCustomViewStyle extends androidx.media.app.NotificationCompat$MediaStyle {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.media.app.NotificationCompat$MediaStyle.<init>():void
    }
    private setBackgroundColor(android.widget.RemoteViews):void {
        // registers=5, insnsUnits=37, instructions=19, tries=0
        // const-string: "setBackgroundColor"
        // field-ref: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // field-ref: androidx.media.R$color->notification_material_background_media_default_color:int
        // field-ref: androidx.media.R$id->status_bar_latest_event_content:int
        // invoke: androidx.core.app.NotificationCompat$Builder.getColor():int
        // invoke: androidx.core.app.NotificationCompat$Builder.getColor():int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getColor(int):int
        // invoke: android.widget.RemoteViews.setInt(int, java.lang.String, int):void
    }
    public apply(androidx.core.app.NotificationBuilderWithBuilderAccessor):void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // type-ref: android.app.Notification$DecoratedMediaCustomViewStyle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.NotificationBuilderWithBuilderAccessor.getBuilder():android.app.Notification$Builder
        // invoke: android.app.Notification$DecoratedMediaCustomViewStyle.<init>():void
        // invoke: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle.fillInMediaStyle(android.app.Notification$MediaStyle):android.app.Notification$MediaStyle
        // invoke: android.app.Notification$Builder.setStyle(android.app.Notification$Style):android.app.Notification$Builder
        // invoke: androidx.media.app.NotificationCompat$MediaStyle.apply(androidx.core.app.NotificationBuilderWithBuilderAccessor):void
    }
    getBigContentViewLayoutResource(int):int {
        // registers=3, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.media.R$layout->notification_template_big_media_narrow_custom:int
        // field-ref: androidx.media.R$layout->notification_template_big_media_custom:int
    }
    getContentViewLayoutResource():int {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.media.R$layout->notification_template_media_custom:int
        // invoke: androidx.core.app.NotificationCompat$Builder.getContentView():android.widget.RemoteViews
        // invoke: androidx.media.app.NotificationCompat$MediaStyle.getContentViewLayoutResource():int
    }
    public makeBigContentView(androidx.core.app.NotificationBuilderWithBuilderAccessor):android.widget.RemoteViews {
        // registers=4, insnsUnits=49, instructions=26, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.NotificationCompat$Builder.getBigContentView():android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompat$Builder.getBigContentView():android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompat$Builder.getContentView():android.widget.RemoteViews
        // invoke: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle.generateBigContentView():android.widget.RemoteViews
        // invoke: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle.buildIntoRemoteViews(android.widget.RemoteViews, android.widget.RemoteViews):void
        // invoke: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle.setBackgroundColor(android.widget.RemoteViews):void
    }
    public makeContentView(androidx.core.app.NotificationBuilderWithBuilderAccessor):android.widget.RemoteViews {
        // registers=7, insnsUnits=77, instructions=43, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.getContentView():android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompat$Builder.getBigContentView():android.widget.RemoteViews
        // invoke: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle.generateContentView():android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompat$Builder.getContentView():android.widget.RemoteViews
        // invoke: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle.buildIntoRemoteViews(android.widget.RemoteViews, android.widget.RemoteViews):void
        // invoke: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle.setBackgroundColor(android.widget.RemoteViews):void
        // invoke: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle.generateContentView():android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompat$Builder.getContentView():android.widget.RemoteViews
        // invoke: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle.buildIntoRemoteViews(android.widget.RemoteViews, android.widget.RemoteViews):void
    }
    public makeHeadsUpContentView(androidx.core.app.NotificationBuilderWithBuilderAccessor):android.widget.RemoteViews {
        // registers=4, insnsUnits=49, instructions=26, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.NotificationCompat$Builder.getHeadsUpContentView():android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompat$Builder.getHeadsUpContentView():android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompat$Builder.getContentView():android.widget.RemoteViews
        // invoke: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle.generateBigContentView():android.widget.RemoteViews
        // invoke: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle.buildIntoRemoteViews(android.widget.RemoteViews, android.widget.RemoteViews):void
        // invoke: androidx.media.app.NotificationCompat$DecoratedMediaCustomViewStyle.setBackgroundColor(android.widget.RemoteViews):void
    }
}
