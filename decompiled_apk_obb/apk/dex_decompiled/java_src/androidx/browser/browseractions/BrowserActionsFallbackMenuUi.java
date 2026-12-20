package androidx.browser.browseractions;
// SourceFile: BrowserActionsFallbackMenuUi.java from classes.dex
class BrowserActionsFallbackMenuUi implements android.widget.AdapterView$OnItemClickListener {
    private static final java.lang.String TAG;
    private androidx.browser.browseractions.BrowserActionsFallbackMenuDialog mBrowserActionsDialog;
    private final android.content.Context mContext;
    private final java.util.List mMenuItems;
    androidx.browser.browseractions.BrowserActionsFallbackMenuUi$BrowserActionsFallMenuUiListener mMenuUiListener;
    private final android.net.Uri mUri;

    <init>(android.content.Context, android.net.Uri, java.util.List):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuUi->mContext:android.content.Context
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuUi->mUri:android.net.Uri
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuUi->mMenuItems:java.util.List
        // invoke: java.lang.Object.<init>():void
    }
    private initMenuView(android.view.View):androidx.browser.browseractions.BrowserActionsFallbackMenuView {
        // registers=6, insnsUnits=57, instructions=26, tries=0
        // type-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuView
        // type-ref: android.widget.TextView
        // type-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuUi$2
        // type-ref: android.widget.ListView
        // type-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuAdapter
        // field-ref: androidx.browser.R$id->browser_actions_menu_view:int
        // field-ref: androidx.browser.R$id->browser_actions_header_text:int
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuUi->mUri:android.net.Uri
        // field-ref: androidx.browser.R$id->browser_actions_menu_items:int
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuUi->mMenuItems:java.util.List
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuUi->mContext:android.content.Context
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: androidx.browser.browseractions.BrowserActionsFallbackMenuUi$2.<init>(androidx.browser.browseractions.BrowserActionsFallbackMenuUi, android.widget.TextView):void
        // invoke: android.widget.TextView.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: androidx.browser.browseractions.BrowserActionsFallbackMenuAdapter.<init>(java.util.List, android.content.Context):void
        // invoke: android.widget.ListView.setAdapter(android.widget.ListAdapter):void
        // invoke: android.widget.ListView.setOnItemClickListener(android.widget.AdapterView$OnItemClickListener):void
    }
    public displayMenu():void {
        // registers=5, insnsUnits=49, instructions=23, tries=0
        // type-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuDialog
        // type-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuUi$1
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuUi->mContext:android.content.Context
        // field-ref: androidx.browser.R$layout->browser_actions_context_menu_page:int
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuUi->mContext:android.content.Context
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuUi->mBrowserActionsDialog:androidx.browser.browseractions.BrowserActionsFallbackMenuDialog
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuUi->mMenuUiListener:androidx.browser.browseractions.BrowserActionsFallbackMenuUi$BrowserActionsFallMenuUiListener
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuUi->mBrowserActionsDialog:androidx.browser.browseractions.BrowserActionsFallbackMenuDialog
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuUi->mBrowserActionsDialog:androidx.browser.browseractions.BrowserActionsFallbackMenuDialog
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup):android.view.View
        // invoke: androidx.browser.browseractions.BrowserActionsFallbackMenuUi.initMenuView(android.view.View):androidx.browser.browseractions.BrowserActionsFallbackMenuView
        // invoke: androidx.browser.browseractions.BrowserActionsFallbackMenuDialog.<init>(android.content.Context, android.view.View):void
        // invoke: androidx.browser.browseractions.BrowserActionsFallbackMenuDialog.setContentView(android.view.View):void
        // invoke: androidx.browser.browseractions.BrowserActionsFallbackMenuUi$1.<init>(androidx.browser.browseractions.BrowserActionsFallbackMenuUi, android.view.View):void
        // invoke: androidx.browser.browseractions.BrowserActionsFallbackMenuDialog.setOnShowListener(android.content.DialogInterface$OnShowListener):void
        // invoke: androidx.browser.browseractions.BrowserActionsFallbackMenuDialog.show():void
    }
    public onItemClick(android.widget.AdapterView, android.view.View, int, long):void {
        // registers=6, insnsUnits=30, instructions=15, tries=1
        // const-string: "BrowserActionskMenuUi"
        // const-string: "Failed to send custom item action"
        // type-ref: androidx.browser.browseractions.BrowserActionItem
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuUi->mMenuItems:java.util.List
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuUi->mBrowserActionsDialog:androidx.browser.browseractions.BrowserActionsFallbackMenuDialog
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.browser.browseractions.BrowserActionItem.getAction():android.app.PendingIntent
        // invoke: android.app.PendingIntent.send():void
        // invoke: androidx.browser.browseractions.BrowserActionsFallbackMenuDialog.dismiss():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    setMenuUiListener(androidx.browser.browseractions.BrowserActionsFallbackMenuUi$BrowserActionsFallMenuUiListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.browser.browseractions.BrowserActionsFallbackMenuUi->mMenuUiListener:androidx.browser.browseractions.BrowserActionsFallbackMenuUi$BrowserActionsFallMenuUiListener
    }
}
