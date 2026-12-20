package androidx.core.app;
// SourceFile: NotificationCompat.java from classes.dex
public class NotificationCompat$DecoratedCustomViewStyle extends androidx.core.app.NotificationCompat$Style {
    private static final int MAX_ACTION_BUTTONS;
    private static final java.lang.String TEMPLATE_CLASS_NAME;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.app.NotificationCompat$Style.<init>():void
    }
    private createRemoteViews(android.widget.RemoteViews, boolean):android.widget.RemoteViews {
        // registers=10, insnsUnits=77, instructions=40, tries=0
        // type-ref: androidx.core.app.NotificationCompat$Action
        // field-ref: androidx.core.R$layout->notification_template_custom_big:int
        // field-ref: androidx.core.R$id->actions:int
        // field-ref: androidx.core.app.NotificationCompat$DecoratedCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mActions:java.util.ArrayList
        // field-ref: androidx.core.R$id->actions:int
        // field-ref: androidx.core.R$id->actions:int
        // field-ref: androidx.core.R$id->action_divider:int
        // invoke: androidx.core.app.NotificationCompat$DecoratedCustomViewStyle.applyStandardTemplate(boolean, int, boolean):android.widget.RemoteViews
        // invoke: android.widget.RemoteViews.removeAllViews(int):void
        // invoke: androidx.core.app.NotificationCompat$DecoratedCustomViewStyle.getNonContextualActions(java.util.List):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.core.app.NotificationCompat$DecoratedCustomViewStyle.generateActionButton(androidx.core.app.NotificationCompat$Action):android.widget.RemoteViews
        // invoke: android.widget.RemoteViews.addView(int, android.widget.RemoteViews):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
        // invoke: android.widget.RemoteViews.setViewVisibility(int, int):void
        // invoke: androidx.core.app.NotificationCompat$DecoratedCustomViewStyle.buildIntoRemoteViews(android.widget.RemoteViews, android.widget.RemoteViews):void
    }
    private generateActionButton(androidx.core.app.NotificationCompat$Action):android.widget.RemoteViews {
        // registers=8, insnsUnits=86, instructions=43, tries=0
        // type-ref: android.widget.RemoteViews
        // field-ref: androidx.core.app.NotificationCompat$Action->actionIntent:android.app.PendingIntent
        // field-ref: androidx.core.app.NotificationCompat$DecoratedCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // field-ref: androidx.core.R$layout->notification_action_tombstone:int
        // field-ref: androidx.core.R$layout->notification_action:int
        // field-ref: androidx.core.R$id->action_image:int
        // field-ref: androidx.core.app.NotificationCompat$DecoratedCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$Builder->mContext:android.content.Context
        // field-ref: androidx.core.R$color->notification_action_color_filter:int
        // field-ref: androidx.core.R$id->action_text:int
        // field-ref: androidx.core.app.NotificationCompat$Action->title:java.lang.CharSequence
        // field-ref: androidx.core.R$id->action_container:int
        // field-ref: androidx.core.app.NotificationCompat$Action->actionIntent:android.app.PendingIntent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.R$id->action_container:int
        // field-ref: androidx.core.app.NotificationCompat$Action->title:java.lang.CharSequence
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.widget.RemoteViews.<init>(java.lang.String, int):void
        // invoke: androidx.core.app.NotificationCompat$Action.getIconCompat():androidx.core.graphics.drawable.IconCompat
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getColor(int):int
        // invoke: androidx.core.app.NotificationCompat$DecoratedCustomViewStyle.createColoredBitmap(androidx.core.graphics.drawable.IconCompat, int):android.graphics.Bitmap
        // invoke: android.widget.RemoteViews.setImageViewBitmap(int, android.graphics.Bitmap):void
        // invoke: android.widget.RemoteViews.setTextViewText(int, java.lang.CharSequence):void
        // invoke: android.widget.RemoteViews.setOnClickPendingIntent(int, android.app.PendingIntent):void
        // invoke: android.widget.RemoteViews.setContentDescription(int, java.lang.CharSequence):void
    }
    private static getNonContextualActions(java.util.List):java.util.List {
        // registers=4, insnsUnits=36, instructions=19, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.app.NotificationCompat$Action
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.app.NotificationCompat$Action.isContextual():boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public apply(androidx.core.app.NotificationBuilderWithBuilderAccessor):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // type-ref: android.app.Notification$DecoratedCustomViewStyle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.NotificationBuilderWithBuilderAccessor.getBuilder():android.app.Notification$Builder
        // invoke: android.app.Notification$DecoratedCustomViewStyle.<init>():void
        // invoke: android.app.Notification$Builder.setStyle(android.app.Notification$Style):android.app.Notification$Builder
    }
    public displayCustomViewInline():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected getClassName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "androidx.core.app.NotificationCompat$DecoratedCustomViewStyle"
    }
    public makeBigContentView(androidx.core.app.NotificationBuilderWithBuilderAccessor):android.widget.RemoteViews {
        // registers=4, insnsUnits=32, instructions=19, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$DecoratedCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$DecoratedCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.getBigContentView():android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompat$Builder.getContentView():android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompat$DecoratedCustomViewStyle.createRemoteViews(android.widget.RemoteViews, boolean):android.widget.RemoteViews
    }
    public makeContentView(androidx.core.app.NotificationBuilderWithBuilderAccessor):android.widget.RemoteViews {
        // registers=4, insnsUnits=29, instructions=17, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$DecoratedCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$DecoratedCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.getContentView():android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompat$Builder.getContentView():android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompat$DecoratedCustomViewStyle.createRemoteViews(android.widget.RemoteViews, boolean):android.widget.RemoteViews
    }
    public makeHeadsUpContentView(androidx.core.app.NotificationBuilderWithBuilderAccessor):android.widget.RemoteViews {
        // registers=4, insnsUnits=33, instructions=20, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationCompat$DecoratedCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // field-ref: androidx.core.app.NotificationCompat$DecoratedCustomViewStyle->mBuilder:androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.getHeadsUpContentView():android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompat$Builder.getContentView():android.widget.RemoteViews
        // invoke: androidx.core.app.NotificationCompat$DecoratedCustomViewStyle.createRemoteViews(android.widget.RemoteViews, boolean):android.widget.RemoteViews
    }
}
