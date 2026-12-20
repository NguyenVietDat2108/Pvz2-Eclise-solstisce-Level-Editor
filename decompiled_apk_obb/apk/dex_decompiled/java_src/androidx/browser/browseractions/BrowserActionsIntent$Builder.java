package androidx.browser.browseractions;
// SourceFile: BrowserActionsIntent.java from classes.dex
public final class BrowserActionsIntent$Builder {
    private android.content.Context mContext;
    private final android.content.Intent mIntent;
    private java.util.ArrayList mMenuItems;
    private android.app.PendingIntent mOnItemSelectedPendingIntent;
    private int mType;
    private android.net.Uri mUri;

    public <init>(android.content.Context, android.net.Uri):void {
        // registers=5, insnsUnits=32, instructions=16, tries=0
        // const-string: "androidx.browser.browseractions.browser_action_open"
        // type-ref: android.content.Intent
        // type-ref: java.util.ArrayList
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder->mIntent:android.content.Intent
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder->mMenuItems:java.util.ArrayList
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder->mOnItemSelectedPendingIntent:android.app.PendingIntent
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder->mContext:android.content.Context
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder->mUri:android.net.Uri
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder->mType:int
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder->mMenuItems:java.util.ArrayList
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
    }
    private getBundleFromItem(androidx.browser.browseractions.BrowserActionItem):android.os.Bundle {
        // registers=5, insnsUnits=39, instructions=18, tries=0
        // const-string: "androidx.browser.browseractions.TITLE"
        // const-string: "androidx.browser.browseractions.ACTION"
        // const-string: "androidx.browser.browseractions.ICON_ID"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: androidx.browser.browseractions.BrowserActionItem.getTitle():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: androidx.browser.browseractions.BrowserActionItem.getAction():android.app.PendingIntent
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: androidx.browser.browseractions.BrowserActionItem.getIconId():int
        // invoke: androidx.browser.browseractions.BrowserActionItem.getIconId():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
    }
    public build():androidx.browser.browseractions.BrowserActionsIntent {
        // registers=4, insnsUnits=63, instructions=29, tries=0
        // const-string: "androidx.browser.browseractions.extra.TYPE"
        // const-string: "androidx.browser.browseractions.extra.MENU_ITEMS"
        // const-string: "androidx.browser.browseractions.APP_ID"
        // const-string: "androidx.browser.browseractions.extra.SELECTED_ACTION_PENDING_INTENT"
        // type-ref: android.content.Intent
        // type-ref: androidx.browser.browseractions.BrowserActionsIntent
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder->mIntent:android.content.Intent
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder->mUri:android.net.Uri
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder->mIntent:android.content.Intent
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder->mType:int
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder->mIntent:android.content.Intent
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder->mMenuItems:java.util.ArrayList
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder->mContext:android.content.Context
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder->mIntent:android.content.Intent
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder->mOnItemSelectedPendingIntent:android.app.PendingIntent
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder->mIntent:android.content.Intent
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder->mIntent:android.content.Intent
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: android.content.Intent.putParcelableArrayListExtra(java.lang.String, java.util.ArrayList):android.content.Intent
        // invoke: android.content.Intent.<init>():void
        // invoke: android.app.PendingIntent.getActivity(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: androidx.browser.browseractions.BrowserActionsIntent.<init>(android.content.Intent):void
    }
    public setCustomItems(java.util.ArrayList):androidx.browser.browseractions.BrowserActionsIntent$Builder {
        // registers=5, insnsUnits=79, instructions=42, tries=0
        // const-string: "Custom item should contain a non-empty title and non-null intent."
        // const-string: "Exceeded maximum toolbar item count of 5"
        // type-ref: androidx.browser.browseractions.BrowserActionItem
        // type-ref: androidx.browser.browseractions.BrowserActionItem
        // type-ref: androidx.browser.browseractions.BrowserActionItem
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder->mMenuItems:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.browser.browseractions.BrowserActionItem.getTitle():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.browser.browseractions.BrowserActionItem.getAction():android.app.PendingIntent
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.browser.browseractions.BrowserActionsIntent$Builder.getBundleFromItem(androidx.browser.browseractions.BrowserActionItem):android.os.Bundle
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setCustomItems(androidx.browser.browseractions.BrowserActionItem[]):androidx.browser.browseractions.BrowserActionsIntent$Builder {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: androidx.browser.browseractions.BrowserActionsIntent$Builder.setCustomItems(java.util.ArrayList):androidx.browser.browseractions.BrowserActionsIntent$Builder
    }
    public setOnItemSelectedAction(android.app.PendingIntent):androidx.browser.browseractions.BrowserActionsIntent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder->mOnItemSelectedPendingIntent:android.app.PendingIntent
    }
    public setUrlType(int):androidx.browser.browseractions.BrowserActionsIntent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.browser.browseractions.BrowserActionsIntent$Builder->mType:int
    }
}
