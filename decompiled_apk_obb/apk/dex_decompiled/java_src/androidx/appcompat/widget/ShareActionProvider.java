package androidx.appcompat.widget;
// SourceFile: ShareActionProvider.java from classes.dex
public class ShareActionProvider extends androidx.core.view.ActionProvider {
    private static final int DEFAULT_INITIAL_ACTIVITY_COUNT;
    public static final java.lang.String DEFAULT_SHARE_HISTORY_FILE_NAME;
    final android.content.Context mContext;
    private int mMaxShownActivityCount;
    private androidx.appcompat.widget.ActivityChooserModel$OnChooseActivityListener mOnChooseActivityListener;
    private final androidx.appcompat.widget.ShareActionProvider$ShareMenuItemOnMenuItemClickListener mOnMenuItemClickListener;
    androidx.appcompat.widget.ShareActionProvider$OnShareTargetSelectedListener mOnShareTargetSelectedListener;
    java.lang.String mShareHistoryFileName;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // const-string: "share_history.xml"
        // type-ref: androidx.appcompat.widget.ShareActionProvider$ShareMenuItemOnMenuItemClickListener
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mMaxShownActivityCount:int
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mOnMenuItemClickListener:androidx.appcompat.widget.ShareActionProvider$ShareMenuItemOnMenuItemClickListener
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mShareHistoryFileName:java.lang.String
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mContext:android.content.Context
        // invoke: androidx.core.view.ActionProvider.<init>(android.content.Context):void
        // invoke: androidx.appcompat.widget.ShareActionProvider$ShareMenuItemOnMenuItemClickListener.<init>(androidx.appcompat.widget.ShareActionProvider):void
    }
    private setActivityChooserPolicyIfNeeded():void {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // type-ref: androidx.appcompat.widget.ShareActionProvider$ShareActivityChooserModelPolicy
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mOnShareTargetSelectedListener:androidx.appcompat.widget.ShareActionProvider$OnShareTargetSelectedListener
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mOnChooseActivityListener:androidx.appcompat.widget.ActivityChooserModel$OnChooseActivityListener
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mOnChooseActivityListener:androidx.appcompat.widget.ActivityChooserModel$OnChooseActivityListener
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mShareHistoryFileName:java.lang.String
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mOnChooseActivityListener:androidx.appcompat.widget.ActivityChooserModel$OnChooseActivityListener
        // invoke: androidx.appcompat.widget.ShareActionProvider$ShareActivityChooserModelPolicy.<init>(androidx.appcompat.widget.ShareActionProvider):void
        // invoke: androidx.appcompat.widget.ActivityChooserModel.get(android.content.Context, java.lang.String):androidx.appcompat.widget.ActivityChooserModel
        // invoke: androidx.appcompat.widget.ActivityChooserModel.setOnChooseActivityListener(androidx.appcompat.widget.ActivityChooserModel$OnChooseActivityListener):void
    }
    public hasSubMenu():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onCreateActionView():android.view.View {
        // registers=6, insnsUnits=66, instructions=30, tries=0
        // type-ref: androidx.appcompat.widget.ActivityChooserView
        // type-ref: android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mShareHistoryFileName:java.lang.String
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$attr->actionModeShareDrawable:int
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mContext:android.content.Context
        // field-ref: android.util.TypedValue->resourceId:int
        // field-ref: androidx.appcompat.R$string->abc_shareactionprovider_share_with_application:int
        // field-ref: androidx.appcompat.R$string->abc_shareactionprovider_share_with:int
        // invoke: androidx.appcompat.widget.ActivityChooserView.<init>(android.content.Context):void
        // invoke: androidx.appcompat.widget.ActivityChooserView.isInEditMode():boolean
        // invoke: androidx.appcompat.widget.ActivityChooserModel.get(android.content.Context, java.lang.String):androidx.appcompat.widget.ActivityChooserModel
        // invoke: androidx.appcompat.widget.ActivityChooserView.setActivityChooserModel(androidx.appcompat.widget.ActivityChooserModel):void
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ActivityChooserView.setExpandActivityOverflowButtonDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.ActivityChooserView.setProvider(androidx.core.view.ActionProvider):void
        // invoke: androidx.appcompat.widget.ActivityChooserView.setDefaultActionButtonContentDescription(int):void
        // invoke: androidx.appcompat.widget.ActivityChooserView.setExpandActivityOverflowButtonContentDescription(int):void
    }
    public onPrepareSubMenu(android.view.SubMenu):void {
        // registers=10, insnsUnits=105, instructions=54, tries=0
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mShareHistoryFileName:java.lang.String
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mMaxShownActivityCount:int
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mOnMenuItemClickListener:androidx.appcompat.widget.ShareActionProvider$ShareMenuItemOnMenuItemClickListener
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$string->abc_activity_chooser_view_see_all:int
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mOnMenuItemClickListener:androidx.appcompat.widget.ShareActionProvider$ShareMenuItemOnMenuItemClickListener
        // invoke: android.view.SubMenu.clear():void
        // invoke: androidx.appcompat.widget.ActivityChooserModel.get(android.content.Context, java.lang.String):androidx.appcompat.widget.ActivityChooserModel
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: androidx.appcompat.widget.ActivityChooserModel.getActivityCount():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.appcompat.widget.ActivityChooserModel.getActivity(int):android.content.pm.ResolveInfo
        // invoke: android.content.pm.ResolveInfo.loadLabel(android.content.pm.PackageManager):java.lang.CharSequence
        // invoke: android.view.SubMenu.add(int, int, int, java.lang.CharSequence):android.view.MenuItem
        // invoke: android.content.pm.ResolveInfo.loadIcon(android.content.pm.PackageManager):android.graphics.drawable.Drawable
        // invoke: android.view.MenuItem.setIcon(android.graphics.drawable.Drawable):android.view.MenuItem
        // invoke: android.view.MenuItem.setOnMenuItemClickListener(android.view.MenuItem$OnMenuItemClickListener):android.view.MenuItem
        // invoke: android.content.Context.getString(int):java.lang.String
        // invoke: android.view.SubMenu.addSubMenu(int, int, int, java.lang.CharSequence):android.view.SubMenu
        // invoke: androidx.appcompat.widget.ActivityChooserModel.getActivity(int):android.content.pm.ResolveInfo
        // invoke: android.content.pm.ResolveInfo.loadLabel(android.content.pm.PackageManager):java.lang.CharSequence
        // invoke: android.view.SubMenu.add(int, int, int, java.lang.CharSequence):android.view.MenuItem
        // invoke: android.content.pm.ResolveInfo.loadIcon(android.content.pm.PackageManager):android.graphics.drawable.Drawable
        // invoke: android.view.MenuItem.setIcon(android.graphics.drawable.Drawable):android.view.MenuItem
        // invoke: android.view.MenuItem.setOnMenuItemClickListener(android.view.MenuItem$OnMenuItemClickListener):android.view.MenuItem
    }
    public setOnShareTargetSelectedListener(androidx.appcompat.widget.ShareActionProvider$OnShareTargetSelectedListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mOnShareTargetSelectedListener:androidx.appcompat.widget.ShareActionProvider$OnShareTargetSelectedListener
        // invoke: androidx.appcompat.widget.ShareActionProvider.setActivityChooserPolicyIfNeeded():void
    }
    public setShareHistoryFileName(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mShareHistoryFileName:java.lang.String
        // invoke: androidx.appcompat.widget.ShareActionProvider.setActivityChooserPolicyIfNeeded():void
    }
    public setShareIntent(android.content.Intent):void {
        // registers=4, insnsUnits=37, instructions=18, tries=0
        // const-string: "android.intent.action.SEND"
        // const-string: "android.intent.action.SEND_MULTIPLE"
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ShareActionProvider->mShareHistoryFileName:java.lang.String
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.appcompat.widget.ShareActionProvider.updateIntent(android.content.Intent):void
        // invoke: androidx.appcompat.widget.ActivityChooserModel.get(android.content.Context, java.lang.String):androidx.appcompat.widget.ActivityChooserModel
        // invoke: androidx.appcompat.widget.ActivityChooserModel.setIntent(android.content.Intent):void
    }
    updateIntent(android.content.Intent):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
    }
}
