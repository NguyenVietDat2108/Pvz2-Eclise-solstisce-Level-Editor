package androidx.appcompat.widget;
// SourceFile: ShareActionProvider.java from classes.dex
class ShareActionProvider$ShareMenuItemOnMenuItemClickListener implements android.view.MenuItem$OnMenuItemClickListener {
    final androidx.appcompat.widget.ShareActionProvider this$0;

    <init>(androidx.appcompat.widget.ShareActionProvider):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ShareActionProvider$ShareMenuItemOnMenuItemClickListener->this$0:androidx.appcompat.widget.ShareActionProvider
        // invoke: java.lang.Object.<init>():void
    }
    public onMenuItemClick(android.view.MenuItem):boolean {
        // registers=4, insnsUnits=56, instructions=28, tries=0
        // const-string: "android.intent.action.SEND"
        // const-string: "android.intent.action.SEND_MULTIPLE"
        // field-ref: androidx.appcompat.widget.ShareActionProvider$ShareMenuItemOnMenuItemClickListener->this$0:androidx.appcompat.widget.ShareActionProvider
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ShareActionProvider$ShareMenuItemOnMenuItemClickListener->this$0:androidx.appcompat.widget.ShareActionProvider
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mShareHistoryFileName:java.lang.String
        // field-ref: androidx.appcompat.widget.ShareActionProvider$ShareMenuItemOnMenuItemClickListener->this$0:androidx.appcompat.widget.ShareActionProvider
        // field-ref: androidx.appcompat.widget.ShareActionProvider$ShareMenuItemOnMenuItemClickListener->this$0:androidx.appcompat.widget.ShareActionProvider
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mContext:android.content.Context
        // invoke: androidx.appcompat.widget.ActivityChooserModel.get(android.content.Context, java.lang.String):androidx.appcompat.widget.ActivityChooserModel
        // invoke: android.view.MenuItem.getItemId():int
        // invoke: androidx.appcompat.widget.ActivityChooserModel.chooseActivity(int):android.content.Intent
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.appcompat.widget.ShareActionProvider.updateIntent(android.content.Intent):void
        // invoke: android.content.Context.startActivity(android.content.Intent):void
    }
}
