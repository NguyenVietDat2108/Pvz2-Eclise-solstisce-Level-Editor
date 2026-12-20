package androidx.appcompat.widget;
// SourceFile: Toolbar.java from classes.dex
class Toolbar$ExpandedActionViewMenuPresenter implements androidx.appcompat.view.menu.MenuPresenter {
    androidx.appcompat.view.menu.MenuItemImpl mCurrentExpandedItem;
    androidx.appcompat.view.menu.MenuBuilder mMenu;
    final androidx.appcompat.widget.Toolbar this$0;

    <init>(androidx.appcompat.widget.Toolbar):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // invoke: java.lang.Object.<init>():void
    }
    public collapseItemActionView(androidx.appcompat.view.menu.MenuBuilder, androidx.appcompat.view.menu.MenuItemImpl):boolean {
        // registers=4, insnsUnits=54, instructions=26, tries=0
        // type-ref: androidx.appcompat.view.CollapsibleActionView
        // type-ref: androidx.appcompat.view.CollapsibleActionView
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedActionView:android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedActionView:android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedActionView:android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedActionView:android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->mCurrentExpandedItem:androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // invoke: androidx.appcompat.view.CollapsibleActionView.onActionViewCollapsed():void
        // invoke: androidx.appcompat.widget.Toolbar.removeView(android.view.View):void
        // invoke: androidx.appcompat.widget.Toolbar.removeView(android.view.View):void
        // invoke: androidx.appcompat.widget.Toolbar.addChildrenForExpandedActionView():void
        // invoke: androidx.appcompat.widget.Toolbar.requestLayout():void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setActionViewExpanded(boolean):void
    }
    public expandItemActionView(androidx.appcompat.view.menu.MenuBuilder, androidx.appcompat.view.menu.MenuItemImpl):boolean {
        // registers=5, insnsUnits=135, instructions=64, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // type-ref: androidx.appcompat.view.CollapsibleActionView
        // type-ref: androidx.appcompat.view.CollapsibleActionView
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.Toolbar->mCollapseButtonView:android.widget.ImageButton
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedActionView:android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->mCurrentExpandedItem:androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedActionView:android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedActionView:android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.Toolbar->mButtonGravity:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.Toolbar$LayoutParams->mViewType:int
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedActionView:android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedActionView:android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedActionView:android.view.View
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->this$0:androidx.appcompat.widget.Toolbar
        // field-ref: androidx.appcompat.widget.Toolbar->mExpandedActionView:android.view.View
        // invoke: androidx.appcompat.widget.Toolbar.ensureCollapseButtonView():void
        // invoke: android.widget.ImageButton.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: androidx.appcompat.widget.Toolbar.addView(android.view.View):void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getActionView():android.view.View
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: androidx.appcompat.widget.Toolbar.generateDefaultLayoutParams():androidx.appcompat.widget.Toolbar$LayoutParams
        // invoke: android.view.View.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: androidx.appcompat.widget.Toolbar.addView(android.view.View):void
        // invoke: androidx.appcompat.widget.Toolbar.removeChildrenForExpandedActionView():void
        // invoke: androidx.appcompat.widget.Toolbar.requestLayout():void
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setActionViewExpanded(boolean):void
        // invoke: androidx.appcompat.view.CollapsibleActionView.onActionViewExpanded():void
    }
    public flagActionItems():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getId():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getMenuView(android.view.ViewGroup):androidx.appcompat.view.menu.MenuView {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public initForMenu(android.content.Context, androidx.appcompat.view.menu.MenuBuilder):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->mCurrentExpandedItem:androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.collapseItemActionView(androidx.appcompat.view.menu.MenuItemImpl):boolean
    }
    public onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onRestoreInstanceState(android.os.Parcelable):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onSaveInstanceState():android.os.Parcelable {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onSubMenuSelected(androidx.appcompat.view.menu.SubMenuBuilder):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public setCallback(androidx.appcompat.view.menu.MenuPresenter$Callback):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public updateMenuView(boolean):void {
        // registers=6, insnsUnits=41, instructions=23, tries=0
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->mCurrentExpandedItem:androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->mCurrentExpandedItem:androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter->mCurrentExpandedItem:androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuBuilder.size():int
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getItem(int):android.view.MenuItem
        // invoke: androidx.appcompat.widget.Toolbar$ExpandedActionViewMenuPresenter.collapseItemActionView(androidx.appcompat.view.menu.MenuBuilder, androidx.appcompat.view.menu.MenuItemImpl):boolean
    }
}
