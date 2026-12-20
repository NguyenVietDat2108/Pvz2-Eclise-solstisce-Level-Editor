package androidx.browser.browseractions;
// SourceFile: BrowserActionsFallbackMenuAdapter.java from classes.dex
class BrowserActionsFallbackMenuAdapter extends android.widget.BaseAdapter {
    private final android.content.Context mContext;
    private final java.util.List mMenuItems;

    <init>(java.util.List, android.content.Context):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuAdapter->mMenuItems:java.util.List
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuAdapter->mContext:android.content.Context
        // invoke: android.widget.BaseAdapter.<init>():void
    }
    public getCount():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuAdapter->mMenuItems:java.util.List
        // invoke: java.util.List.size():int
    }
    public getItem(int):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuAdapter->mMenuItems:java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public getItemId(int):long {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public getView(int, android.view.View, android.view.ViewGroup):android.view.View {
        // registers=7, insnsUnits=99, instructions=49, tries=0
        // type-ref: androidx.browser.browseractions.BrowserActionItem
        // type-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuAdapter$ViewHolderItem
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.TextView
        // type-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuAdapter$ViewHolderItem
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuAdapter->mMenuItems:java.util.List
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuAdapter->mContext:android.content.Context
        // field-ref: androidx.browser.R$layout->browser_actions_context_menu_row:int
        // field-ref: androidx.browser.R$id->browser_actions_menu_item_icon:int
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuAdapter$ViewHolderItem->mIcon:android.widget.ImageView
        // field-ref: androidx.browser.R$id->browser_actions_menu_item_text:int
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuAdapter$ViewHolderItem->mText:android.widget.TextView
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuAdapter$ViewHolderItem->mText:android.widget.TextView
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuAdapter->mContext:android.content.Context
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuAdapter$ViewHolderItem->mIcon:android.widget.ImageView
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuAdapter$ViewHolderItem->mIcon:android.widget.ImageView
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup):android.view.View
        // invoke: androidx.browser.browseractions.BrowserActionsFallbackMenuAdapter$ViewHolderItem.<init>():void
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: android.view.View.setTag(java.lang.Object):void
        // invoke: android.view.View.getTag():java.lang.Object
        // invoke: androidx.browser.browseractions.BrowserActionItem.getTitle():java.lang.String
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: androidx.browser.browseractions.BrowserActionItem.getIconId():int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: androidx.browser.browseractions.BrowserActionItem.getIconId():int
        // invoke: androidx.core.content.res.ResourcesCompat.getDrawable(android.content.res.Resources, int, android.content.res.Resources$Theme):android.graphics.drawable.Drawable
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
    }
}
