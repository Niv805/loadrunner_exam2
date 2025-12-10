addtocart()
{

	web_add_auto_header("Accept-Language", 
		"en-GB,en;q=0.9");

	web_url("Cart.action",
		"URL=https://petstore.octoperf.com/actions/Cart.action?addItemToCart=&workingItemId={workingItemId_1}",
		"TargetFrame=",
		"Resource=0",
		"RecContentType=text/html",
		"Referer=https://petstore.octoperf.com/actions/Catalog.action?viewProduct=&productId={productId}",
		"Snapshot=t16.inf",
		"Mode=HTML",
		LAST);

	web_url("Cart.action_2",
		"URL=https://petstore.octoperf.com/actions/Cart.action?addItemToCart=&workingItemId={workingItemId}",
		"TargetFrame=",
		"Resource=0",
		"RecContentType=text/html",
		"Referer=https://petstore.octoperf.com/actions/Catalog.action?viewProduct=&productId={productId}",
		"Snapshot=t17.inf",
		"Mode=HTML",
		LAST);

	lr_think_time(5);

	web_url("Proceed to Checkout",
		"URL=https://petstore.octoperf.com/actions/Order.action?newOrderForm=",
		"TargetFrame=",
		"Resource=0",
		"RecContentType=text/html",
		"Referer=https://petstore.octoperf.com/actions/Cart.action?addItemToCart=&workingItemId={workingItemId}",
		"Snapshot=t18.inf",
		"Mode=HTML",
		LAST);

	return 0;
}
