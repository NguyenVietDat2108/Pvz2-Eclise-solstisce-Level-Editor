package android.support.customtabs;
// SourceFile: ICustomTabsCallback.java from classes.dex
public  abstract interface ICustomTabsCallback implements android.os.IInterface {
    public abstract extraCallback(java.lang.String, android.os.Bundle):void {
    }
    public abstract onMessageChannelReady(android.os.Bundle):void {
    }
    public abstract onNavigationEvent(int, android.os.Bundle):void {
    }
    public abstract onPostMessage(java.lang.String, android.os.Bundle):void {
    }
    public abstract onRelationshipValidationResult(int, android.net.Uri, boolean, android.os.Bundle):void {
    }
}
