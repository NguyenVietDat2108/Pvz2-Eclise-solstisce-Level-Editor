package androidx.browser.browseractions;
// SourceFile: BrowserActionItem.java from classes.dex
public class BrowserActionItem {
    private final android.app.PendingIntent mAction;
    private final int mIconId;
    private final java.lang.String mTitle;

    public <init>(java.lang.String, android.app.PendingIntent):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.browser.browseractions.BrowserActionItem.<init>(java.lang.String, android.app.PendingIntent, int):void
    }
    public <init>(java.lang.String, android.app.PendingIntent, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.browser.browseractions.BrowserActionItem->mTitle:java.lang.String
        // field-ref: androidx.browser.browseractions.BrowserActionItem->mAction:android.app.PendingIntent
        // field-ref: androidx.browser.browseractions.BrowserActionItem->mIconId:int
        // invoke: java.lang.Object.<init>():void
    }
    public getAction():android.app.PendingIntent {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.browser.browseractions.BrowserActionItem->mAction:android.app.PendingIntent
    }
    public getIconId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.browser.browseractions.BrowserActionItem->mIconId:int
    }
    public getTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.browser.browseractions.BrowserActionItem->mTitle:java.lang.String
    }
}
